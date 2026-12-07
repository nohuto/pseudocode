/*
 * XREFs of ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AADPinResetV2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     IsCflGetScenarioDataPresent
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetMSACloudExperienceHostInfo(unsigned __int16 **a1, bool *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int ScenarioDataNew; // ebx
  LPCWCH v7; // rbx
  bool v8; // bl
  int v9; // eax
  bool v10; // cl
  unsigned __int16 *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  LPCWCH lpString1; // [rsp+50h] [rbp+20h] BYREF
  char v15; // [rsp+58h] [rbp+28h] BYREF

  *a1 = 0LL;
  *a2 = 0;
  if ( IsCflGetScenarioDataPresent() )
  {
    lpString1 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AADPinResetV2>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AADPinResetV2>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    v7 = lpString1;
    if ( lpString1 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v15);
      CflFreeBuffer((__int64)v7);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v15);
    }
    lpString1 = 0LL;
    ScenarioDataNew = CflGetScenarioDataNew((__int64)&lpString1, 0LL, 0LL, 0LL);
    if ( ScenarioDataNew >= 0 )
    {
      v8 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSASSPR", -1, 1) == 2
        || CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESETSIGNIN", -1, 1) == 2;
      v9 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESET", -1, 1);
      v10 = v9 == 2;
      if ( v8 || v9 == 2 )
      {
        v11 = (unsigned __int16 *)lpString1;
        lpString1 = 0LL;
        *a1 = v11;
        *a2 = v10;
        ScenarioDataNew = 0;
      }
      else
      {
        ScenarioDataNew = -2146893807;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          180LL,
          (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)0x80090011LL);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((__int64 *)&lpString1);
  }
  else
  {
    ScenarioDataNew = -2146893807;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      158LL,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)0x80090011LL);
  }
  return (unsigned int)ScenarioDataNew;
}
