/*
 * XREFs of ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callees:
 *     ?AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAPEAVCSnapComponentTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z
 */

char __fastcall CSnapComponentTelemetry::AppSnapped<enum SnapRegion,Geometry::CRect &,Geometry::CRect &,unsigned short const *,HWND__ * &>(
        int *a1,
        int *a2,
        int *a3,
        LPCWSTR *a4,
        _QWORD *a5)
{
  char result; // al
  __int64 v10; // rcx
  __int64 v11; // rcx

  result = CSnapComponentTelemetry::IsEnabled((__int64)a1);
  if ( result )
  {
    wil::details::static_lazy<CSnapComponentTelemetry>::get(
      v10,
      (void (__cdecl *)())_lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
    return CSnapComponentTelemetry::AppSnapped_(v11, *a1, a2, a3, *a4, *a5);
  }
  return result;
}
