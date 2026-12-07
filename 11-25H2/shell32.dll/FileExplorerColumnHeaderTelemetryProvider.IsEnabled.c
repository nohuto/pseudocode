/*
 * XREFs of ?IsEnabled@FileExplorerColumnHeaderTelemetryProvider@@SA_NE_K@Z
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerColumnHeaderTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnHeaderTelemetryProvider@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall FileExplorerColumnHeaderTelemetryProvider::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // r8
  char v3; // r9
  _DWORD *v4; // rcx

  v1 = wil::details::static_lazy<FileExplorerColumnHeaderTelemetryProvider>::get(
         a1,
         (void (__cdecl *)())_lambda_392a05597ed86e6d3bccae7da1305af8_::_lambda_invoker_cdecl_);
  v3 = 0;
  v4 = (_DWORD *)v1[1];
  if ( v4 && *v4 )
  {
    return tlgKeywordOn((__int64)v4, 0LL, v2, 0LL) != 0;
  }
  return v3;
}
