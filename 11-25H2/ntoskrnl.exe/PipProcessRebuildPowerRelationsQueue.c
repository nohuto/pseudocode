/*
 * XREFs of PipProcessRebuildPowerRelationsQueue
 * Callers:
 *     IoDuplicateDependency
 *     IoResolveDependency
 *     IoSetDependency
 *     PnpDeleteAllDependencyRelations
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpSurpriseRemovedDeviceNodeDependencyCheck
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PipCheckIfAllProvidersHaveDevnodes
 *     PipDereferenceDependencyNode
 *     PipIsDeviceReadyForPowerRelations
 *     PiQueryPowerRelations
 *     PnpAcquireDependencyRelationsLock
 *     PnpAcquirePowerRelationsQueueLock
 *     PnpReleaseDependencyRelationsLock
 *     PnpReleasePowerRelationsQueueLock
 */

void PipProcessRebuildPowerRelationsQueue()
{
  __int64 *v0; // rdi
  __int64 *v1; // rbx
  __int64 v2; // rsi
  _QWORD *v3; // rbp
  __int64 v4; // rax
  __int64 **v5; // rcx
  __int64 **v6; // rax

LABEL_1:
  PnpAcquireDependencyRelationsLock(1);
  PnpAcquirePowerRelationsQueueLock();
  v0 = (__int64 *)PiRebuildPowerRelationsQueue;
  while ( 1 )
  {
    v1 = v0;
    if ( v0 == &PiRebuildPowerRelationsQueue )
    {
      goto LABEL_3;
    }
    v2 = (__int64)(v0 - 9);
    v0 = (__int64 *)*v0;
    v3 = *(_QWORD **)(v2 + 48);
    if ( !v3 )
    {
      break;
    }
    if ( PipIsDeviceReadyForPowerRelations(*(_QWORD *)(v2 + 48)) && PipCheckIfAllProvidersHaveDevnodes(v2) )
    {
      v4 = *v1;
      if ( *(__int64 **)(*v1 + 8) != v1 )
      {
        goto LABEL_9;
      }
      v5 = (__int64 **)v1[1];
      if ( *v5 != v1 )
      {
        goto LABEL_9;
      }
      *v5 = (__int64 *)v4;
      *(_QWORD *)(v4 + 8) = v5;
      v1[1] = (__int64)v1;
      *v1 = (__int64)v1;
      PipDereferenceDependencyNode(v2);
      PnpReleasePowerRelationsQueueLock();
      PnpReleaseDependencyRelationsLock();
      PiQueryPowerRelations(*(_QWORD *)(v3[39] + 40LL), 1);
      ObfDereferenceObjectWithTag(v3, 'DpnP');
      goto LABEL_1;
    }
  }
  if ( (__int64 *)v0[1] != v1 || (v6 = (__int64 **)v1[1], *v6 != v1) )
  {
LABEL_9:
    __fastfail(3u);
  }
  *v6 = v0;
  v0[1] = (__int64)v6;
  v1[1] = (__int64)v1;
  *v1 = (__int64)v1;
  PipDereferenceDependencyNode(v2);
LABEL_3:
  PnpReleasePowerRelationsQueueLock();
  PnpReleaseDependencyRelationsLock();
}
