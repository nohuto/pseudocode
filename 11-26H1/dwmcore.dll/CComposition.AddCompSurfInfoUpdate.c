/*
 * XREFs of ?AddCompSurfInfoUpdate@CComposition@@QEAAXPEAVCCompositionSurfaceInfo@@@Z
 * Callers:
 *     ?NotifyOverlayFrame@CGlobalCompositionSurfaceInfo@@UEAAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 *     ?SetCompositionMode@CGlobalCompositionSurfaceInfo@@UEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callees:
 *     ??$emplace_back@AEAPEAVCCompositionSurfaceInfo@@@?$vector@V?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@AEAPEAVCCompositionSurfaceInfo@@@Z
 */

void __fastcall CComposition::AddCompSurfInfoUpdate(CComposition *this, struct CCompositionSurfaceInfo *a2)
{
  struct CCompositionSurfaceInfo **i; // rax
  struct CCompositionSurfaceInfo *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  for ( i = (struct CCompositionSurfaceInfo **)*((_QWORD *)g_pComposition + 748);
        i != *((struct CCompositionSurfaceInfo ***)g_pComposition + 749);
        ++i )
  {
    if ( *i == a2 )
    {
      return;
    }
  }
  std::vector<wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>>::emplace_back<CCompositionSurfaceInfo * &>(
    (__int64)g_pComposition + 5984,
    (__int64 *)&v3);
}
