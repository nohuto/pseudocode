/*
 * XREFs of GetFullPathNameA @ 0x1800EF290
 * Callers:
 *     PathSearchAndQualifyA @ 0x180142E00 (PathSearchAndQualifyA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v14; // r8
  NTSTATUS v16; // ecx
  RTL_PATH_TYPE InputPathType; // [rsp+30h] [rbp-50h] BYREF
  ULONG BytesInMultiByteString; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  PWSTR FileName[2]; // [rsp+40h] [rbp-40h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-20h] BYREF
  _UNICODE_STRING v23; // [rsp+70h] [rbp-10h] BYREF

  InputPathType = RtlPathTypeUnknown;
  v19 = 0LL;
  BytesInMultiByteString = 0;
  *(_OWORD *)FileName = 0LL;
  v23 = 0LL;
  *(_OWORD *)Src = 0LL;
  DestinationString = 0LL;
  if ( RtlInitAnsiStringEx(&DestinationString, lpFileName) < 0 )
    goto LABEL_28;
  LOBYTE(v7) = 1;
  v8 = ((__int64 (__fastcall *)(PWSTR *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         FileName,
         &DestinationString,
         v7);
  if ( v8 < 0 )
  {
    if ( v8 != -2147483643 )
    {
      v16 = v8;
      goto LABEL_17;
    }
LABEL_28:
    RtlSetLastWin32Error(0xCEu);
    return 0;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20AuLL);
  v10 = Heap;
  if ( !Heap )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)FileName);
    v16 = -1073741801;
LABEL_17:
    BaseSetLastNTError(v16);
    return 0;
  }
  FullPathName_UEx = RtlGetFullPathName_UEx(
                       FileName[1],
                       0x208u,
                       Heap,
                       (PWSTR *)((unsigned __int64)&v19 & -(__int64)(lpFilePart != 0LL)),
                       &InputPathType);
  if ( FullPathName_UEx >= 0 )
  {
    if ( (unsigned int)InputPathType > 0x208 )
    {
      RtlSetLastWin32Error(0xCEu);
      v13 = RtlPathTypeUnknown;
      InputPathType = RtlPathTypeUnknown;
      goto LABEL_9;
    }
    v12 = RtlUnicodeToMultiByteSize((PULONG)&InputPathType, v10, InputPathType);
    if ( v12 >= 0 )
    {
      v13 = InputPathType;
      if ( InputPathType == RtlPathTypeUnknown )
        goto LABEL_15;
      if ( !v19 )
      {
LABEL_9:
        if ( v13 )
        {
          if ( v13 >= nBufferLength )
          {
            InputPathType = v13 + 1;
            goto LABEL_15;
          }
          RtlInitUnicodeString(&v23, v10);
          LOBYTE(v14) = 1;
          v12 = ((__int64 (__fastcall *)(void **, _UNICODE_STRING *, __int64))pfnUnicodeStringToEightBitString)(
                  Src,
                  &v23,
                  v14);
          if ( v12 >= 0 )
          {
            memcpy_0(lpBuffer, Src[1], (unsigned int)(InputPathType + 1));
            RtlFreeAnsiString((PANSI_STRING)Src);
            if ( lpFilePart )
            {
              if ( v19 )
                *lpFilePart = &lpBuffer[BytesInMultiByteString];
              else
                *lpFilePart = 0LL;
            }
            goto LABEL_15;
          }
          goto LABEL_20;
        }
LABEL_15:
        RtlFreeUnicodeString((PUNICODE_STRING)FileName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
        return InputPathType;
      }
      v12 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v10, 2 * ((v19 - (__int64)v10) >> 1));
      if ( v12 >= 0 )
      {
        v13 = InputPathType;
        goto LABEL_9;
      }
    }
LABEL_20:
    BaseSetLastNTError(v12);
    InputPathType = RtlPathTypeUnknown;
    goto LABEL_15;
  }
  BaseSetLastNTError(FullPathName_UEx);
  RtlFreeUnicodeString((PUNICODE_STRING)FileName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return 0;
}
