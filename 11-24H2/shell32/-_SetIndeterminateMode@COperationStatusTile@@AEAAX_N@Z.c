/*
 * XREFs of ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1801BC870
 * Callers:
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x1803B66A0 (-OnCancelled@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803B6780 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ @ 0x1803B6B90 (-OnCompleted@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1803B6CE0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1803B75F0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1803B78A0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803B7EB0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x1803B8010 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1803B8260 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803B8300 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1801BC8E4 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z @ 0x18022A6D8 (-SetMarqueeMode@OperationTileElement@@QEAAX_N@Z.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18022DCA0 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18022F208 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18022F2A8 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 */

void __fastcall COperationStatusTile::_SetIndeterminateMode(COperationStatusTile *this, char a2)
{
  __int64 v4; // rcx
  COperationStatusTileRateChart *v5; // rcx

  if ( a2 != *((_BYTE *)this + 496) )
  {
    *((_BYTE *)this + 496) = a2;
    v4 = *((_QWORD *)this + 23);
    if ( a2 )
      COperationStatusTileProgressTimer::_SuspendCore(v4, 6LL);
    else
      COperationStatusTileProgressTimer::_ResumeCore(v4, 0LL);
    OperationTileElement::SetMarqueeMode(*((OperationTileElement **)this + 19), a2);
    v5 = (COperationStatusTileRateChart *)*((_QWORD *)this + 22);
    if ( a2 )
      COperationStatusTileRateChart::EnterIndeterminateMode(v5);
    else
      COperationStatusTileRateChart::ExitIndeterminateMode(v5);
  }
}
