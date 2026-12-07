/*
 * XREFs of NtUserUnregisterClass
 * Callers:
 *     <none>
 * Callees:
 *     _UnregisterClass
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 */

__int64 __fastcall NtUserUnregisterClass(ULONG64 a1, __int64 a2, volatile void *a3)
{
  int v6; // ecx
  char *v7; // r9
  ULONG64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  __int128 Source; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]

  Source = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( a1 >= MmUserProbeAddress )
  {
    a1 = MmUserProbeAddress;
  }
  v6 = *(_DWORD *)a1;
  v7 = *(char **)(a1 + 8);
  if ( ((unsigned __int64)v7 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( ((unsigned __int8)v7 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v8 = (ULONG64)&v7[(unsigned __int16)v6 + 2];
    if ( v8 <= (unsigned __int64)v7 || v8 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v6 > (unsigned __int16)HIWORD(*(_DWORD *)a1) || (v6 & 1) != 0 )
    {
      if ( (v6 & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10656);
      }
      ExRaiseAccessViolation();
    }
  }
  v11 = UnregisterClass(v7, a2, &Source);
  if ( v11 )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a3, &Source, 0x18uLL);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v11;
}
