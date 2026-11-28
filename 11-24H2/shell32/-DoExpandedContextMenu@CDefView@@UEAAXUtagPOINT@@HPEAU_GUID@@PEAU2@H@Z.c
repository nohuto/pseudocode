/*
 * XREFs of ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z @ 0x1802DC6D0
 * Callers:
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$7 @ 0x1805EEC1B (_CDefView--DoCuratedContextMenu_--_1_--catch$7.c)
 * Callees:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180086A44 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?Release@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@AEAAKXZ @ 0x180086CE8 (-Release@-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18008CBB0 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18018FA50 (--B-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ.c)
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801C4688 (-DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18022D5AC (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@0@U_GUID@@@Z @ 0x1802D6BE0 (--$open@V-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@@tip.c)
 */

void __fastcall CDefView::DoExpandedContextMenu(
        CDefView *this,
        struct tagPOINT a2,
        int a3,
        struct _GUID *a4,
        struct tagPOINT *a5,
        int a6)
{
  __int64 *v8; // rax
  volatile signed __int32 *v9; // rcx
  __int64 v10; // rdx
  struct IUnknown **v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v13; // [rsp+30h] [rbp-28h] BYREF
  struct tagPOINT v14; // [rsp+38h] [rbp-20h] BYREF

  v14 = a2;
  *((_BYTE *)this + 1512) = a6 != 0;
  if ( a4 )
  {
    v12 = (__int128)*a4;
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>>(
      &v13,
      &v12);
    if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator bool((__int64 *)&v13) )
    {
      v8 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::ensure_data(&v13);
      v9 = (volatile signed __int32 *)*((_QWORD *)this + 145);
      v10 = *v8;
      *((_QWORD *)this + 145) = *v8;
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 296));
      if ( v9 )
        tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>::Release(v9);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>(&v13);
  }
  v11 = (struct IUnknown **)((char *)this - 440);
  if ( a3 )
    CDefView::DoSelectionContextMenu(v11, &v14, 1);
  else
    CDefView::DoBackgroundContextMenu((CDefView *)v11, &v14, 1);
}
