/*
 * XREFs of ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180107664
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180107424 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005D2E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_5ad991a1a9ed51fdc43983d748e813fc_::_lambda_5ad991a1a9ed51fdc43983d748e813fc_ @ 0x1802D7760 (_lambda_5ad991a1a9ed51fdc43983d748e813fc_--_lambda_5ad991a1a9ed51fdc43983d748e813fc_.c)
 *     _lambda_5ad991a1a9ed51fdc43983d748e813fc_::operator() @ 0x1804BCCD8 (_lambda_5ad991a1a9ed51fdc43983d748e813fc_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::SetDesktopWorkAreas(CDesktopBrowser *this, HWND a2, struct tagRECT *a3)
{
  __int64 v4; // rbx
  bool v5; // dl
  int v6; // eax
  int v7; // ebx
  int v8[2]; // [rsp+20h] [rbp-29h] BYREF
  int v9; // [rsp+2Ch] [rbp-1Dh]
  unsigned int v10[2]; // [rsp+30h] [rbp-19h] BYREF
  const char *v11; // [rsp+38h] [rbp-11h]
  const char *v12; // [rsp+40h] [rbp-9h]
  __int16 v13; // [rsp+48h] [rbp-1h]
  _BYTE v14[32]; // [rsp+50h] [rbp+7h] BYREF
  struct tagRECT *v15; // [rsp+70h] [rbp+27h] BYREF
  HWND v16; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v16 = a2;
  v15 = a3;
  if ( !*((_QWORD *)this + 20) )
    return 2147500037LL;
  v4 = lambda_5ad991a1a9ed51fdc43983d748e813fc_::_lambda_5ad991a1a9ed51fdc43983d748e813fc_(v14, this, &v16, &v15);
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\unicpp\\desktop.cpp";
  v12 = "SetDesktopWorkAreas";
  v13 = 2571;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0,
    1LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    2u,
    1LL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v5);
  v6 = lambda_5ad991a1a9ed51fdc43983d748e813fc_::operator()(v4);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (int)v8,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v10,
      *(const struct DiagnosticsInfo **)v8);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA34,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
