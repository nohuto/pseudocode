/*
 * XREFs of ??$open@V?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@0@U_GUID@@@Z @ 0x1802D8F60
 * Callers:
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z @ 0x1802E0CD0 (-DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801FFD6C (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180229FEC (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_.c)
 *     ??0?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1802DA168 (--0-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802DB0E0 (--4-$com_ptr_t@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_.c)
 */

_QWORD *__fastcall tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>>(
        _QWORD *a1,
        __int128 *a2)
{
  LPVOID v3; // rax
  wil::details::in1diag3 *v4; // rcx
  volatile signed __int32 *v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  v7 = *a2;
  v3 = CoTaskMemAlloc(0x138uLL);
  if ( !v3 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(v4);
  v6[0] = (volatile signed __int32 *)tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>(
                                       v3,
                                       &v7);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::operator=(
    a1,
    v6);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>(v6);
  return a1;
}
