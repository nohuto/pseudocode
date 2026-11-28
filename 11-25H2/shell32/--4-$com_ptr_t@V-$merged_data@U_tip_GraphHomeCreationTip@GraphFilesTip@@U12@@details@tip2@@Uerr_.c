/*
 * XREFs of ??4?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180224398
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800C63B4 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800E65A4 (-ensure_data@-$tip_test@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@ti.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@AEAAKXZ @ 0x1800E6654 (-Release@-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@AEAAKXZ.c)
 */

volatile signed __int32 **__fastcall wil::com_ptr_t<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>,wil::err_returncode_policy>::operator=(
        volatile signed __int32 **a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::Release(v4);
  return a1;
}
