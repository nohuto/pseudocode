/*
 * XREFs of ?ndisMDisableOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEA_N@Z
 * Callers:
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisAoAcStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@W4CallRunMode@@@Z
 *     ?ndisCancelMediaDisconnectTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?TryAcquire@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAA_NW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 */

void __fastcall ndisMDisableOpportunisticPowerSavings(struct _NDIS_MINIPORT_BLOCK *a1, bool *a2)
{
  bool v4; // zf

  *a2 = 0;
  ndisCancelMediaDisconnectTimer(a1);
  if ( a1->SelectiveSuspend )
  {
    if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) == 0LL )
    {
      ndisSelectiveSuspendStop(a1, 8);
    }
    else
    {
      ndisSelectiveSuspendStopWdf((struct _NDIS_FILTER_BLOCK *)a1, 8);
    }
  }
  if ( !Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::TryAcquire((__int64)&a1->MiniportOwner, 2) )
  {
    v4 = a1->AoAc == 0LL;
    a1->PmInterruptedByPnp = 1;
    *a2 = 1;
    if ( !v4 )
    {
      ndisAoAcStop(a1, 8, RunAsynchronous);
    }
    if ( !a1->DoNotBlockOnMiniportLock )
    {
      while ( 1 )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->MiniportOwner.m_lock, 0);
        if ( KeReadStateEvent(&a1->MiniportOwner.m_isUnowned.m_event) )
        {
          break;
        }
        ExReleasePushLockExclusiveEx((PULONG_PTR)&a1->MiniportOwner.m_lock, 0);
        KeLeaveCriticalRegion();
        KeWaitForSingleObject(&a1->MiniportOwner.m_isUnowned, Executive, 0, 0, 0LL);
      }
      KeClearEvent(&a1->MiniportOwner.m_isUnowned.m_event);
      a1->MiniportOwner.m_owner = MiniportOwnedByBindEngine;
      ExReleasePushLockExclusiveEx((PULONG_PTR)&a1->MiniportOwner.m_lock, 0);
      KeLeaveCriticalRegion();
    }
  }
}
