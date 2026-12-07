/*
 * XREFs of ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_835d1159a7428418a61937dd09f6b4c3_::operator()
 *     _lambda_f60fd054c11727464d2fdf7de7268328_::_lambda_f60fd054c11727464d2fdf7de7268328_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::AllowDarkModeContextMenu(
        CDefView *this,
        struct SetDarkModeForWindows *a2,
        enum PreferredAppMode *a3)
{
  _QWORD *v3; // rbx
  int v4; // eax
  int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-60h] BYREF
  int v8; // [rsp+2Ch] [rbp-54h]
  unsigned int v9[2]; // [rsp+30h] [rbp-50h] BYREF
  const char *v10; // [rsp+38h] [rbp-48h]
  const char *v11; // [rsp+40h] [rbp-40h]
  __int16 v12; // [rsp+48h] [rbp-38h]
  _QWORD v13[3]; // [rsp+50h] [rbp-30h] BYREF
  enum PreferredAppMode *v14; // [rsp+68h] [rbp-18h] BYREF
  struct SetDarkModeForWindows *v15; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v15 = a2;
  v14 = a3;
  *(_DWORD *)a3 = 0;
  v3 = lambda_f60fd054c11727464d2fdf7de7268328_::_lambda_f60fd054c11727464d2fdf7de7268328_(
         v13,
         (__int64)&v15,
         (__int64)this,
         (__int64)&v14);
  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp";
  v11 = "DefView_ContextMenuInit";
  v12 = 2203;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x70u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v4 = lambda_835d1159a7428418a61937dd09f6b4c3_::operator()((__int64)v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v9);
  }
  if ( *(_QWORD *)v7 )
  {
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  }
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2209LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
