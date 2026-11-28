/*
 * XREFs of Wow64DetermineEnvironment @ 0x1800C66D0
 * Callers:
 *     Wow64SetThreadDefaultGuestMachine @ 0x1800C65F0 (Wow64SetThreadDefaultGuestMachine.c)
 *     Wow64DetectMachineTypeInternal @ 0x1800C6650 (Wow64DetectMachineTypeInternal.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

NTSTATUS Wow64DetermineEnvironment()
{
  NTSTATUS result; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  _STRING Name; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  char v7; // [rsp+60h] [rbp+10h] BYREF
  PVOID DllHandle; // [rsp+68h] [rbp+18h] BYREF
  PVOID v9; // [rsp+70h] [rbp+20h] BYREF
  PVOID ProcedureAddress; // [rsp+78h] [rbp+28h] BYREF

  result = 0;
  v7 = 0;
  DllHandle = 0LL;
  DestinationString = 0LL;
  ProcedureAddress = 0LL;
  v9 = 0LL;
  Name = 0LL;
  if ( CachedWow64ProcessEnvironment )
    return result;
  RtlInitUnicodeString(&DestinationString, L"ntdll.dll");
  LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  RtlInitString(&Name, "RtlWow64GetCurrentMachine");
  result = LdrGetProcedureAddress(DllHandle, &Name, 0, &ProcedureAddress);
  if ( result < 0 )
  {
    CachedWow64ProcessEnvironment = 1;
    return result;
  }
  if ( !NtCurrentTeb()->WowTebOffset )
  {
    CachedWow64ProcessEnvironment = 2;
LABEL_6:
    RtlInitString(&Name, "RtlWow64IsWowGuestMachineSupported");
    result = LdrGetProcedureAddress(DllHandle, &Name, 0, &v9);
    if ( result >= 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, char *))v9)(332LL, &v7);
      if ( result >= 0 && !v7 )
      {
        result = ((__int64 (__fastcall *)(__int64, char *))v9)(452LL, &v7);
        if ( result >= 0 )
        {
          if ( v7 )
            DefaultGuestMachine = 452;
        }
      }
    }
    return result;
  }
  if ( NtCurrentTeb()->WowTebOffset < 0 )
  {
    result = 34404;
    CachedWow64ProcessEnvironment = 4;
    CachedMachine = -31132;
    return result;
  }
  CachedWow64ProcessEnvironment = 3;
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))ProcedureAddress)(v2, v1, v3, v4);
  CachedMachine = result;
  if ( CachedWow64ProcessEnvironment == 2 )
    goto LABEL_6;
  return result;
}
