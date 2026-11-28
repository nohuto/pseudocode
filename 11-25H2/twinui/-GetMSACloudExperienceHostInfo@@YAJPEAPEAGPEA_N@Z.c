/*
 * XREFs of ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x18039A8E4
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x18027CAA8 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3E0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E438 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x180117C40 (IsCflGetScenarioDataPresent.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18027C514 (--1-$unique_storage@U-$resource_policy@PEAGP6AJPEAX@Z$1-CflFreeBuffer@@YAJ0@ZU-$integral_constan.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AADPinResetV2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18039B824 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AADPinResetV2@@@details@wil@@QEAAX_NW4Rep.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetMSACloudExperienceHostInfo(unsigned __int16 **a1, bool *a2)
{
  __int64 v4; // rdx
  int ScenarioDataNew; // ebx
  LPCWCH v6; // rbx
  bool v7; // bl
  int v8; // eax
  bool v9; // cl
  unsigned __int16 *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  LPCWCH lpString1; // [rsp+50h] [rbp+20h] BYREF
  char v14; // [rsp+58h] [rbp+28h] BYREF

  *a1 = 0LL;
  *a2 = 0;
  if ( IsCflGetScenarioDataPresent() )
  {
    lpString1 = 0LL;
    LOBYTE(v4) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AADPinResetV2>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_AADPinResetV2>::GetImpl'::`2'::impl,
      v4);
    v6 = lpString1;
    if ( lpString1 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v14);
      CflFreeBuffer(v6);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
    }
    lpString1 = 0LL;
    ScenarioDataNew = CflGetScenarioDataNew(&lpString1, 0LL, 0LL, 0LL);
    if ( ScenarioDataNew >= 0 )
    {
      v7 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSASSPR", -1, 1) == 2
        || CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESETSIGNIN", -1, 1) == 2;
      v8 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESET", -1, 1);
      v9 = v8 == 2;
      if ( v7 || v8 == 2 )
      {
        v10 = (unsigned __int16 *)lpString1;
        lpString1 = 0LL;
        *a1 = v10;
        *a2 = v9;
        ScenarioDataNew = 0;
      }
      else
      {
        ScenarioDataNew = -2146893807;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB4,
          (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)0x80090011LL);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&lpString1);
  }
  else
  {
    ScenarioDataNew = -2146893807;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)0x80090011LL);
  }
  return (unsigned int)ScenarioDataNew;
}
