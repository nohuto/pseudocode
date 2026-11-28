/*
 * XREFs of ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x1800FCEF0
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004FAA0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180009B80 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180017584 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x18006B594 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802303C4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::FindApplicationController(
        CInputDialExperienceManager *this,
        HWND a2,
        bool *a3,
        HWND *a4)
{
  bool v4; // dl
  int v5; // eax
  int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+2Ch] [rbp-44h]
  _QWORD v10[4]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v11[2]; // [rsp+50h] [rbp-20h] BYREF
  const char *v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]
  __int16 v14; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HWND v16; // [rsp+98h] [rbp+28h] BYREF
  bool *v17; // [rsp+A0h] [rbp+30h] BYREF
  HWND *v18; // [rsp+A8h] [rbp+38h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v10[0] = &v16;
  v10[1] = &v17;
  v10[2] = &v18;
  v10[3] = (char *)this - 104;
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v13 = 0LL;
  v14 = 1762;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    (__int64)a4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v4);
  v5 = lambda_0676b7c7619c529295674955ce9b6082_::operator()((__int64)v10);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (int)v8,
      (struct wil::ThreadErrorContext *)0xA60456,
      (unsigned int)v11,
      *(const struct DiagnosticsInfo **)v8);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x713,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
