/*
 * XREFs of GetFullPathNameA @ 0x1800EDAE0
 * Callers:
 *     PathSearchAndQualifyA @ 0x180139B80 (PathSearchAndQualifyA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall GetFullPathNameA(LPCSTR lpFileName, DWORD nBufferLength, LPSTR lpBuffer, LPSTR *lpFilePart)
{
  __int64 v7; // r8
  int v8; // eax
  WCHAR *Heap; // rax
  WCHAR *v10; // rbx
  int FullPathName_UEx; // eax
  int v12; // eax
  RTL_PATH_TYPE v13; // eax
  __int64 v15; // r8
  NTSTATUS v16; // eax
  NTSTATUS v17; // ecx
  RTL_PATH_TYPE InputPathType; // [rsp+30h] [rbp-50h] BYREF
  ULONG BytesInMultiByteString; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  PWSTR FileName[2]; // [rsp+40h] [rbp-40h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-20h] BYREF
  _UNICODE_STRING v24; // [rsp+70h] [rbp-10h] BYREF

  InputPathType = RtlPathTypeUnknown;
  v20 = 0LL;
  BytesInMultiByteString = 0;
  *(_OWORD *)FileName = 0LL;
  v24 = 0LL;
  *(_OWORD *)Src = 0LL;
  DestinationString = 0LL;
  if ( RtlInitAnsiStringEx(&DestinationString, lpFileName) < 0 )
    goto LABEL_30;
  LOBYTE(v7) = 1;
  v8 = ((__int64 (__fastcall *)(PWSTR *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         FileName,
         &DestinationString,
         v7);
  if ( v8 < 0 )
  {
    if ( v8 != -2147483643 )
    {
      v17 = v8;
      goto LABEL_17;
    }
LABEL_30:
    RtlSetLastWin32Error(0xCEu);
    return 0;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20AuLL);
  v10 = Heap;
  if ( !Heap )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)FileName);
    v17 = -1073741801;
LABEL_17:
    BaseSetLastNTError(v17);
    return 0;
  }
  FullPathName_UEx = RtlGetFullPathName_UEx(
                       FileName[1],
                       0x208u,
                       Heap,
                       (PWSTR *)((unsigned __int64)&v20 & -(__int64)(lpFilePart != 0LL)),
                       &InputPathType);
  if ( FullPathName_UEx >= 0 )
  {
    if ( (unsigned int)InputPathType > 0x208 )
    {
      RtlSetLastWin32Error(0xCEu);
    }
    else
    {
      v12 = RtlUnicodeToMultiByteSize((PULONG)&InputPathType, v10, InputPathType);
      if ( v12 >= 0 )
      {
        v13 = InputPathType;
        if ( InputPathType == RtlPathTypeUnknown )
        {
LABEL_10:
          RtlFreeUnicodeString((PUNICODE_STRING)FileName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
          return InputPathType;
        }
        if ( !v20 )
        {
LABEL_9:
          if ( v13 )
          {
            if ( v13 >= nBufferLength )
            {
              InputPathType = v13 + 1;
            }
            else
            {
              RtlInitUnicodeString(&v24, v10);
              LOBYTE(v15) = 1;
              v16 = ((__int64 (__fastcall *)(void **, _UNICODE_STRING *, __int64))pfnUnicodeStringToEightBitString)(
                      Src,
                      &v24,
                      v15);
              if ( v16 < 0 )
              {
                BaseSetLastNTError(v16);
                InputPathType = RtlPathTypeUnknown;
              }
              else
              {
                memcpy_0(lpBuffer, Src[1], (unsigned int)(InputPathType + 1));
                RtlFreeAnsiString((PANSI_STRING)Src);
                if ( lpFilePart )
                {
                  if ( v20 )
                    *lpFilePart = &lpBuffer[BytesInMultiByteString];
                  else
                    *lpFilePart = 0LL;
                }
              }
            }
          }
          goto LABEL_10;
        }
        v12 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v10, 2 * ((v20 - (__int64)v10) >> 1));
        if ( v12 >= 0 )
        {
          v13 = InputPathType;
          goto LABEL_9;
        }
      }
      BaseSetLastNTError(v12);
    }
    v13 = RtlPathTypeUnknown;
    InputPathType = RtlPathTypeUnknown;
    goto LABEL_9;
  }
  BaseSetLastNTError(FullPathName_UEx);
  RtlFreeUnicodeString((PUNICODE_STRING)FileName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return 0;
}
