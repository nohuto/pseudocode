/*
 * XREFs of ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_df0198a75e1a31f6f9e58ec232a19f88_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 CInputDialExperienceManager::SetApplicationController(
        CInputDialExperienceManager *this,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        ...)
{
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  int v10[2]; // [rsp+48h] [rbp-21h] BYREF
  int v11; // [rsp+54h] [rbp-15h]
  unsigned int v12[2]; // [rsp+58h] [rbp-11h] BYREF
  const char *v13; // [rsp+60h] [rbp-9h]
  __int64 v14; // [rsp+68h] [rbp-1h]
  __int16 v15; // [rsp+70h] [rbp+7h]
  _QWORD v16[8]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]
  __int64 v18; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 v19; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+7Fh]
  va_list va1; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v21 = va_arg(va1, _QWORD);
  v20 = a4;
  v19 = a3;
  v18 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    503,
    "SetApplicationController: menuWindow=0x%08x, enabledState=%d, inputSink=0x%08x, controllerIsNotNull=%d",
    a2,
    a3,
    a4,
    (unsigned __int8)v21);
  v16[0] = &v18;
  v16[1] = &v19;
  va_copy((va_list)&v16[2], va);
  v16[3] = this;
  v16[4] = &v20;
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v14 = 0LL;
  v15 = 505;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v7 = lambda_df0198a75e1a31f6f9e58ec232a19f88_::operator()((__int64)v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v10,
      (struct wil::ThreadErrorContext *)0xA60456,
      (__int64)v12);
  }
  if ( *(_QWORD *)v10 )
  {
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  }
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    525LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
