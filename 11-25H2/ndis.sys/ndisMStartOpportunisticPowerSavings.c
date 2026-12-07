/*
 * XREFs of ?ndisMStartOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 * Callers:
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     ?ndisAoAcClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 */

void __fastcall ndisMStartOpportunisticPowerSavings(struct _NDIS_MINIPORT_BLOCK *a1, char a2)
{
  bool v4; // zf

  if ( a1->MediaConnectState == MediaConnectStateDisconnected )
  {
    ndisSetMediaDisconnectTimer(a1);
  }
  if ( a1->SelectiveSuspend )
  {
    ndisSelectiveSuspendClearStop(a1, 8);
  }
  if ( a2 )
  {
    v4 = a1->AoAc == 0LL;
    a1->PmInterruptedByPnp = 0;
    if ( !v4 )
    {
      ndisAoAcClearStop(a1, 8);
    }
  }
}
