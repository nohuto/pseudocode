/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180230454
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x180111DF0 (--1CDefView@@EEAA@XZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802FA8AC (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@AEBAA.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@AEAAKXZ @ 0x1802ED1B4 (-Release@-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>::Release(v1);
  return result;
}
