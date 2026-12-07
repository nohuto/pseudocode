/*
 * XREFs of PsGetSessionById
 * Callers:
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCaptureScopeInstanceId
 *     IopDeviceInterfaceFilterCallback
 *     NtQueryWnfStateData
 *     PiCMMandatoryFilterCallback
 *     PiCMValidateDeviceInstance
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryFilters
 *     PiUEventApplyAdditionalFilters
 *     PiUEventBroadcastDevnodesChangedEvent
 *     PiUEventBroadcastHardwareProfilesChangedEvent
 *     PiUEventBroadcastPortsChangedEvent
 *     PiUEventBroadcastVolumesChangedEvent
 *     PsGetSessionObjectById
 *     PsGetSiloBySessionId
 *     PspAttachSession
 *     SeQuerySessionIdTokenEx
 * Callees:
 *     PsGetCurrentServerSilo
 *     PspLockProcessListExclusive
 *     PspSelectSessionAttachProcess
 *     PspUnlockProcessListExclusive
 */

_QWORD *__fastcall PsGetSessionById(unsigned int a1)
{
  _QWORD *v2; // rbx
  PESILO CurrentServerSilo; // rax
  struct _KTHREAD *CurrentThread; // rbp
  PESILO v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rcx

  v2 = 0LL;
  CurrentServerSilo = PsGetCurrentServerSilo();
  CurrentThread = KeGetCurrentThread();
  v5 = CurrentServerSilo;
  PspLockProcessListExclusive((__int64)CurrentThread);
  v6 = (_QWORD *)PspSessionIdNodes;
  while ( v6 )
  {
    if ( a1 > *((_DWORD *)v6 - 22) )
    {
      v6 = (_QWORD *)v6[1];
    }
    else
    {
      if ( a1 >= *((_DWORD *)v6 - 22) )
      {
        break;
      }
      v6 = (_QWORD *)*v6;
    }
  }
  if ( v6 )
  {
    v7 = (__int64)(v6 - 12);
    if ( (!v5 || *(PESILO *)(v7 + 160) == v5) && *(_DWORD *)(v7 + 8) == a1 )
    {
      v2 = PspSelectSessionAttachProcess(v7);
    }
  }
  PspUnlockProcessListExclusive((__int64)CurrentThread);
  return v2;
}
