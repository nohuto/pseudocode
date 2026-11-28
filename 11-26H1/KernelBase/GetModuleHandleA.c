/*
 * XREFs of GetModuleHandleA @ 0x1800CF170
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x1800CCC90 (CreateRemoteThreadEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
{
  __int64 v1; // r8
  NTSTATUS v2; // eax
  HMODULE ImageBaseAddress; // rbx
  int v4; // eax
  PCWSTR SourceString[2]; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+50h] [rbp+8h] BYREF

  *(_OWORD *)SourceString = 0LL;
  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  DestinationString = 0LL;
  if ( RtlInitAnsiStringEx(&DestinationString, lpModuleName) < 0 )
    goto LABEL_13;
  LOBYTE(v1) = 1;
  v2 = ((__int64 (__fastcall *)(PCWSTR *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         SourceString,
         &DestinationString,
         v1);
  if ( v2 < 0 )
  {
    if ( v2 != -2147483643 )
    {
      BaseSetLastNTError(v2);
      return 0LL;
    }
LABEL_13:
    RtlSetLastWin32Error(0xCEu);
    return 0LL;
  }
  if ( SourceString[1] )
  {
    ImageBaseAddress = 0LL;
    DestinationString = 0LL;
    DllHandle = 0LL;
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString, SourceString[1]);
    v4 = LdrGetDllHandle(0LL, 0LL, (PUNICODE_STRING)&DestinationString, &DllHandle);
    if ( v4 >= 0 )
      ImageBaseAddress = (HMODULE)DllHandle;
    else
      BaseSetLastNTError(v4);
  }
  else
  {
    ImageBaseAddress = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  }
  RtlFreeUnicodeString((PUNICODE_STRING)SourceString);
  return ImageBaseAddress;
}
