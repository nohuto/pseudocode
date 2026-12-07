/*
 * XREFs of ?ndisMStopPowerSavingsForBindings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisAoAcStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@W4CallRunMode@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 */

void __fastcall ndisMStopPowerSavingsForBindings(struct _NDIS_MINIPORT_BLOCK *a1)
{
  if ( a1->SelectiveSuspend )
  {
    if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) == 0LL )
    {
      ndisSelectiveSuspendStop(a1, 13);
    }
    else
    {
      ndisSelectiveSuspendStopWdf((struct _NDIS_FILTER_BLOCK *)a1, 13);
    }
  }
  if ( a1->AoAc )
  {
    ndisAoAcStop(a1, 13, RunAsynchronous);
  }
}
