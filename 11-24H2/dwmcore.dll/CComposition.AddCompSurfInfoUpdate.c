/*
 * XREFs of ?AddCompSurfInfoUpdate@CComposition@@QEAAXPEAVCCompositionSurfaceInfo@@@Z
 * Callers:
 *     ?NotifyOverlayFrame@CGlobalCompositionSurfaceInfo@@UEAAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 *     ?SetCompositionMode@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?SetCompositionMode@CGlobalCompositionSurfaceInfo@@UEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVCCompositionSurfaceInfo@@@?$vector@V?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVCCompositionSurfaceInfo@@@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 */

void __fastcall CComposition::AddCompSurfInfoUpdate(CComposition *this, struct CCompositionSurfaceInfo *a2)
{
  struct CCompositionSurfaceInfo **v2; // rcx
  char *v3; // rbx
  struct CCompositionSurfaceInfo **i; // rax
  struct CCompositionSurfaceInfo *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (struct CCompositionSurfaceInfo **)*((_QWORD *)g_pComposition + 750);
  v3 = (char *)g_pComposition + 5992;
  for ( i = (struct CCompositionSurfaceInfo **)*((_QWORD *)g_pComposition + 749); i != v2 && *i != a2; ++i )
  {
    ;
  }
  if ( i == v2 )
  {
    if ( *((_QWORD *)g_pComposition + 750) == *((_QWORD *)g_pComposition + 751) )
    {
      std::vector<wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>>::_Emplace_reallocate<CCompositionSurfaceInfo * &>(
        (__int64 **)g_pComposition + 749,
        *((__int64 **)g_pComposition + 750),
        (__int64 *)&v5);
    }
    else
    {
      wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
        *((__int64 **)g_pComposition + 750),
        (__int64)a2);
      *((_QWORD *)v3 + 1) += 8LL;
    }
  }
}
