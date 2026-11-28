/*
 * XREFs of ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z @ 0x1804DD174
 * Callers:
 *     ??$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAEAY0EA@GAEAJ@Z @ 0x1804DB784 (--$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAE.c)
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804DCEC0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z @ 0x1804E0270 (-get@-$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@.c)
 */

char __fastcall ShellNewItemMenuTelemetry::IsEnabled(__int64 a1)
{
  __int64 v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(
         a1,
         _lambda_fa40fb0a4d2e6ea96376f9af081e34b4_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = *(_DWORD **)(v1 + 8);
  if ( v3 && *v3 )
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  return v2;
}
