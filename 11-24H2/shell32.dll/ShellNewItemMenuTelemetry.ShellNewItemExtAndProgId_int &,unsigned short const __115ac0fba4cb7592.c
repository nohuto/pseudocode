/*
 * XREFs of ??$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAEAY0EA@GAEAJ@Z
 * Callers:
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 * Callees:
 *     ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z
 *     ?ShellNewItemExtAndProgId_@ShellNewItemMenuTelemetry@@QEAAX_NPEBG1J@Z
 */

void __fastcall ShellNewItemMenuTelemetry::ShellNewItemExtAndProgId<int &,unsigned short const * &,unsigned short (&)[64],long &>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 *a3,
        int *a4)
{
  __int64 v8; // rcx
  ShellNewItemMenuTelemetry *v9; // rcx

  if ( ShellNewItemMenuTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(
      v8,
      (void (__cdecl *)())_lambda_fa40fb0a4d2e6ea96376f9af081e34b4_::_lambda_invoker_cdecl_);
    ShellNewItemMenuTelemetry::ShellNewItemExtAndProgId_(v9, *a1 != 0, *a2, a3, *a4);
  }
}
