/*
 * XREFs of ?Release@?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@AEAAKXZ @ 0x1802ED16C
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020E6F4 (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802DB080 (--4-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1802FC550 (-reset@-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncod.c)
 * Callees:
 *     ??1?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@QEAA@XZ @ 0x1802DAB3C (--1-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 104);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>::~merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
