/*
 * XREFs of ??$emplace_back@AEAPEAVCVisual@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?A_TAEAPEAVCVisual@@@Z
 * Callers:
 *     ?RemoveCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVCVisual@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVCVisual@@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 */

__int64 *__fastcall std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::emplace_back<CVisual * &>(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v3; // rcx

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
  {
    return std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::_Emplace_reallocate<CVisual * &>(
             (__int64 **)a1,
             *(__int64 **)(a1 + 8),
             a2);
  }
  wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
    *(_QWORD **)(a1 + 8),
    (struct ID3D11Texture2D *)*a2);
  v3 = *(__int64 **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v3 + 1;
  return v3;
}
