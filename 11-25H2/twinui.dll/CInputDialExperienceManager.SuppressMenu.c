/*
 * XREFs of ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_5395e667a0b6fddd92a83681e626202d_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::SuppressMenu(
        CInputDialExperienceManager *this,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  int v10[2]; // [rsp+48h] [rbp-9h] BYREF
  int v11; // [rsp+54h] [rbp+3h]
  _QWORD v12[4]; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v13[2]; // [rsp+78h] [rbp+27h] BYREF
  const char *v14; // [rsp+80h] [rbp+2Fh]
  __int64 v15; // [rsp+88h] [rbp+37h]
  __int16 v16; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  __int64 v18; // [rsp+C0h] [rbp+6Fh] BYREF
  unsigned __int8 v19; // [rsp+C8h] [rbp+77h] BYREF
  __int64 v20; // [rsp+D0h] [rbp+7Fh] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    449,
    "SuppressMenu: menuWindow=0x%08x, isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    a3,
    a4);
  v12[0] = &v18;
  v12[1] = &v19;
  v12[2] = this;
  v12[3] = &v20;
  *(_QWORD *)v13 = retaddr;
  v14 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v15 = 0LL;
  v16 = 451;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v7 = lambda_5395e667a0b6fddd92a83681e626202d_::operator()((__int64)v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v10,
      (struct wil::ThreadErrorContext *)0x7AD39B,
      (__int64)v13);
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
    473LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
