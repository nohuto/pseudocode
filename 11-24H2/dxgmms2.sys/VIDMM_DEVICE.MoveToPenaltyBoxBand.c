/*
 * XREFs of ?MoveToPenaltyBoxBand@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 * Callers:
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?MoveToPenaltyBoxBandNoLock@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 */

void __fastcall VIDMM_DEVICE::MoveToPenaltyBoxBand(_DWORD **a1, unsigned __int8 a2)
{
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((struct _KTHREAD **)*a1 + 5570) == KeGetCurrentThread() )
  {
    VIDMM_DEVICE::MoveToPenaltyBoxBandNoLock(a1, a2);
  }
  else
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v4, (struct _KTHREAD **)*a1 + 5569);
    VIDMM_DEVICE::MoveToPenaltyBoxBandNoLock(a1, a2);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
  }
}
