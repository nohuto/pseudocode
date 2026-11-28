/*
 * XREFs of ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1802FD3A0
 * Callers:
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x180017C70 (-TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$7 @ 0x180605972 (_CDefView--DoCuratedContextMenu_--_1_--catch$7.c)
 * Callees:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802FA8AC (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@AEBAA.c)
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
        void **a1,
        unsigned __int16 a2,
        __int64 a3)
{
  void **v5; // rax

  v5 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::ensure_data(a1);
  return tip2::details::shared_data<1,0,0>::set_flag_without_lock((char *)*v5 + 8, a2, a3);
}
