/*
 * XREFs of ?ResizeMenuBar@CMenuBand@@QEAAXXZ
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ
 *     ?ChangeInitFlags@CMenuBand@@UEAAJKK@Z
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ
 *     ?_UpdateButtons@CMenuBand@@AEAAXH@Z
 */

void __fastcall CMenuBand::ResizeMenuBar(CMenuBand *this)
{
  int v1; // eax
  __int64 v3; // [rsp+20h] [rbp-28h]

  v1 = *((_DWORD *)this + 84);
  if ( (v1 & 0x20000) != 0 )
  {
    if ( (v1 & 0x10000) != 0 )
    {
      CMenuBand::_UpdateButtons(this, 0);
      LODWORD(v3) = 0;
      IUnknown_QueryServiceExec(
        *((_QWORD *)this + 1),
        (__int64)&SID_SMenuPopup,
        (__int64)&CGID_MENUDESKBAR,
        2LL,
        v3,
        0LL,
        0LL);
    }
    else
    {
      CToolBand::_BandInfoChanged(this);
    }
  }
}
