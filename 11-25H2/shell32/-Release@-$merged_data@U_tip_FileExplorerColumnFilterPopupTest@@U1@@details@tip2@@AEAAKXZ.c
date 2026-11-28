/*
 * XREFs of ?Release@?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@AEAAKXZ @ 0x180442B88
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180440F94 (--1-$com_ptr_t@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_re.c)
 *     ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180441D70 (-OnDestroy@CFilterControl@@UEAAJXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180444DB8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18044518C (-reset@-$com_ptr_t@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uer.c)
 * Callees:
 *     ??1?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@QEAA@XZ @ 0x180440FB4 (--1-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 84);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>::~merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
