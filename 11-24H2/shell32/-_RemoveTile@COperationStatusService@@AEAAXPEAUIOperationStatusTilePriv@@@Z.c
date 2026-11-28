/*
 * XREFs of ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800CA338
 * Callers:
 *     ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18021C3C0 (-NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803B64F0 (-NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x1800CA414 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1800CA5B4 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1800CACF4 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1800CD250 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z @ 0x180225104 (-_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x18022D810 (-_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x1803B9F94 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ @ 0x1803BB514 (-_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusService::_RemoveTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v4; // [rsp+28h] [rbp-20h]
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v3) >= 0 )
    COperationStatusService::_RemoveStatusTile(this, v3);
  v4 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v5 = 0;
  DirectUI::Element::StartDefer(v4, &v5);
  if ( COperationStatusService::_GetVisibleTileCount(this, 1) )
  {
    COperationStatusService::_EnsureTileDividerVisible(this);
    COperationStatusService::_OnTileSizeChange(this);
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
    COperationStatusService::_EnsureTilesAreShown(this);
    COperationStatusService::UpdateProgress((COperationStatusService *)((char *)this + 56));
  }
  COperationStatusService::_UpdateSQM(this);
  if ( v5 )
    DirectUI::Element::EndDefer(v4, v5);
}
