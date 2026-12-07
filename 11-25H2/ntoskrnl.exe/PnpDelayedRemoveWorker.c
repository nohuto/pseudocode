/*
 * XREFs of PnpDelayedRemoveWorker
 * Callers:
 *     PnpChainDereferenceComplete
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PipRemoveDevicesInRelationList
 *     PnpDisableWatchdog
 *     PnpEnableWatchdog
 */

void __fastcall PnpDelayedRemoveWorker(_QWORD *P)
{
  struct _KTHREAD *CurrentThread; // rax
  PVOID **v3; // rdx
  PVOID *v4; // r8
  char *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  char *v9; // rax
  __int64 v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  PVOID *v13; // rax
  PVOID *v14; // rax
  PVOID Pa; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_Pa; // [rsp+28h] [rbp-8h]

  p_Pa = &Pa;
  Pa = &Pa;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PiEngineLock, 1u);
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  *(_QWORD *)&PnpDelayedRemoveWorkerThread = KeGetCurrentThread();
  ExAcquireResourceExclusiveLite(&IopSurpriseRemoveListLock, 1u);
  v3 = (PVOID **)IopPendingSurpriseRemovals;
  if ( IopPendingSurpriseRemovals != &IopPendingSurpriseRemovals )
  {
    do
    {
      v4 = *v3;
      if ( *((_BYTE *)v3 + 104) )
      {
        if ( *((_DWORD *)*v3[8] + 2) == *(_DWORD *)*v3[8] )
        {
          if ( v4[1] != v3 || (v13 = v3[1], *v13 != v3) || (*v13 = v4, v4[1] = v13, v14 = p_Pa, *p_Pa != &Pa) )
          {
LABEL_19:
            __fastfail(3u);
          }
          v3[1] = p_Pa;
          *v3 = &Pa;
          *v14 = v3;
          p_Pa = (PVOID *)v3;
        }
        else
        {
          *((_BYTE *)v3 + 104) = 0;
        }
      }
      v3 = (PVOID **)v4;
    }
    while ( v4 != &IopPendingSurpriseRemovals );
  }
  PnpDelayedRemovePending = 0;
  ExReleaseResourceLite(&IopSurpriseRemoveListLock);
  while ( 1 )
  {
    v5 = (char *)Pa;
    if ( Pa == &Pa )
    {
      break;
    }
    if ( *((PVOID **)Pa + 1) != &Pa )
    {
      goto LABEL_19;
    }
    v6 = *(_QWORD *)Pa;
    if ( *(PVOID *)(*(_QWORD *)Pa + 8LL) != Pa )
    {
      goto LABEL_19;
    }
    Pa = *(PVOID *)Pa;
    *(_QWORD *)(v6 + 8) = &Pa;
    if ( P )
    {
      P[2] = v5;
      P[1] = *((_QWORD *)v5 + 7);
      v7 = *((_QWORD *)v5 + 7);
      v8 = v7 ? *(_QWORD *)(*(_QWORD *)(v7 + 312) + 40LL) : 0LL;
      *P = v8;
      v9 = PnpEnableWatchdog(3, (__int64)P, (const UNICODE_STRING *)((v8 + 56) & -(__int64)(v8 != 0)));
      P[3] = v9;
      if ( v9 )
      {
        v12 = (void *)P[1];
        if ( v12 )
        {
          ObfReferenceObjectWithTag(v12, 'VpnP');
        }
      }
    }
    PipRemoveDevicesInRelationList(v5);
    if ( P )
    {
      v10 = P[3];
      if ( v10 )
      {
        PnpDisableWatchdog(v10);
        v11 = (void *)P[1];
        P[3] = 0LL;
        if ( v11 )
        {
          ObfDereferenceObjectWithTag(v11, 'VpnP');
        }
      }
    }
  }
  *(_QWORD *)&PnpDelayedRemoveWorkerThread = 0LL;
  if ( P )
  {
    ExFreePoolWithTag(P, 'TpnP');
  }
  ExReleaseResourceLite(&IopDeviceTreeLock);
  ExReleaseResourceLite(&PiEngineLock);
  KeLeaveCriticalRegion();
}
