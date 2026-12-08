/*
 * XREFs of PsUnregisterSiloMonitor
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PdcCreateWatchdogAroundClientCall
 *     PspAcquirePushLockExclusive
 *     PspGetHostSiloStorage
 *     PspGetNextSilo
 *     PspGetServerSiloStatePointer
 *     PspReleasePushLockExclusive
 *     PspStorageFreeSlot
 *     PspStorageRemoveObject
 */

void PsUnregisterSiloMonitor(PSILO_MONITOR Monitor)
{
  __int64 *i; // rcx
  __int64 *NextSilo; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rax
  _SILO_MONITOR *v10; // rax
  PSILO_MONITOR *v11; // rcx
  __int64 HostSiloStorage; // rax
  int v13; // edi
  _OWORD v14[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  PspAcquirePushLockExclusive();
  if ( *(_OWORD *)Monitor != 0LL )
  {
    if ( *((_QWORD *)Monitor + 4) )
    {
      KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v14);
      for ( i = 0LL; ; i = (__int64 *)v8 )
      {
        NextSilo = PspGetNextSilo(i, 1);
        v8 = (__int64)NextSilo;
        if ( !NextSilo )
        {
          break;
        }
        if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((_EJOB *)NextSilo) - 1) <= 2 )
        {
          guard_dispatch_icall_no_overrides(v8);
        }
      }
      if ( *((_BYTE *)Monitor + 16) )
      {
        v9 = PdcCreateWatchdogAroundClientCall(v5, v4, v6, v7);
        guard_dispatch_icall_no_overrides(v9);
      }
      KiUnstackDetachProcess((__int64)v14, 0);
    }
    v10 = *(_SILO_MONITOR **)Monitor;
    if ( *(PSILO_MONITOR *)(*(_QWORD *)Monitor + 8LL) != Monitor
      || (v11 = (PSILO_MONITOR *)*((_QWORD *)Monitor + 1), *v11 != Monitor) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *((_QWORD *)v10 + 1) = v11;
    *(_QWORD *)Monitor = 0LL;
    *((_QWORD *)Monitor + 1) = 0LL;
  }
  PspReleasePushLockExclusive();
  if ( *((_BYTE *)Monitor + 16) )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v14);
    HostSiloStorage = PspGetHostSiloStorage();
    v13 = PspStorageRemoveObject(HostSiloStorage, *((_DWORD *)Monitor + 5), 1, 0LL);
    KiUnstackDetachProcess((__int64)v14, 0);
    if ( v13 )
    {
      if ( v13 != -1073741275 )
      {
        NT_ASSERT("Status == ((NTSTATUS)0x00000000L) || Status == ((NTSTATUS)0xC0000225L)");
      }
    }
  }
  PspStorageFreeSlot(*((_DWORD *)Monitor + 5));
  ExFreePoolWithTag(Monitor, 'MliS');
}
