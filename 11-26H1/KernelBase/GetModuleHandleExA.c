/*
 * XREFs of GetModuleHandleExA @ 0x1800E1CF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetModuleHandleExA(DWORD dwFlags, LPCSTR lpModuleName, HMODULE *phModule)
{
  void *Buffer; // r9
  char v5; // si
  BOOL result; // eax
  NTSTATUS v7; // ecx
  __int64 v8; // r8
  int v9; // eax
  HMODULE v10; // rax
  int DllHandle; // ebx
  BOOL v12; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  PVOID BaseOfImage; // [rsp+70h] [rbp+30h] BYREF

  Buffer = (void *)lpModuleName;
  v5 = dwFlags;
  UnicodeString = 0LL;
  if ( phModule )
    *phModule = 0LL;
  if ( (dwFlags & 0xFFFFFFF8) != 0 || (dwFlags & 3) == 3 || !lpModuleName && (dwFlags & 4) != 0 )
  {
    v7 = -1073741585;
LABEL_11:
    BaseSetLastNTError(v7);
    return 0;
  }
  if ( !phModule )
  {
    v7 = -1073741584;
    goto LABEL_11;
  }
  if ( !lpModuleName )
  {
    result = 1;
    *phModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    return result;
  }
  if ( (dwFlags & 4) == 0 )
  {
    DestinationString = 0LL;
    if ( RtlInitAnsiStringEx(&DestinationString, lpModuleName) >= 0 )
    {
      LOBYTE(v8) = 1;
      v9 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
             &UnicodeString,
             &DestinationString,
             v8);
      if ( v9 >= 0 )
      {
        Buffer = UnicodeString.Buffer;
        goto LABEL_17;
      }
      if ( v9 != -2147483643 )
      {
        v7 = v9;
        goto LABEL_11;
      }
    }
    RtlSetLastWin32Error(0xCEu);
    return 0;
  }
LABEL_17:
  BaseOfImage = 0LL;
  DestinationString = 0LL;
  if ( (v5 & 4) != 0 )
  {
    v10 = (HMODULE)RtlPcToFileHeader(Buffer, &BaseOfImage);
    BaseOfImage = v10;
    if ( v10 )
    {
      DllHandle = 0;
      goto LABEL_20;
    }
    DllHandle = -1073741515;
LABEL_22:
    BaseSetLastNTError(DllHandle);
    v10 = 0LL;
    goto LABEL_23;
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString, (PCWSTR)Buffer);
  DllHandle = LdrGetDllHandle(0LL, 0LL, (PUNICODE_STRING)&DestinationString, &BaseOfImage);
  if ( DllHandle < 0 )
    goto LABEL_22;
  v10 = (HMODULE)BaseOfImage;
LABEL_20:
  if ( (v5 & 2) == 0 )
  {
    DllHandle = LdrAddRefDll(v5 & 1, v10);
    if ( DllHandle >= 0 )
    {
      v10 = (HMODULE)BaseOfImage;
      goto LABEL_23;
    }
    goto LABEL_22;
  }
LABEL_23:
  v12 = DllHandle >= 0;
  *phModule = v10;
  if ( (v5 & 4) == 0 )
    RtlFreeUnicodeString(&UnicodeString);
  return v12;
}
