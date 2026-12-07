/*
 * XREFs of ?SetDisclaimerText@CStatusBarModuleInner@@AEAAJXZ
 * Callers:
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::SetDisclaimerText(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  unsigned __int16 v4; // ax
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  void **v8; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  __int64 v14; // rbx
  int v15; // eax
  void *v16; // rdi
  int v17; // eax
  int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+28h] [rbp-28h]
  __int64 v23; // [rsp+30h] [rbp-20h]
  void *v24[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
  {
    v2 = StrToID((__int64)L"PropertyFieldList");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
    if ( Descendent )
    {
      DirectUI::Element::SetLayoutPos(Descendent, 0LL);
    }
  }
  v4 = StrToID((__int64)L"StatusBarText");
  v5 = DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( v5 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)&v21,
           g_hinst,
           0xCA81u);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1096LL,
        (__int64)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v6);
      v8 = (void **)&v21;
LABEL_7:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8);
      return v7;
    }
    v10 = v21;
    DirectUI::Element::SetContentString(v5, v21);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix>::GetImpl'::`2'::impl) )
    {
      DirectUI::Element::SetAccessible(v5, 0LL);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
      {
        LOBYTE(v11) = 1;
        DirectUI::Element::SetTooltip(v5, v11);
        DirectUI::Element::SetAccDesc(v5, v10);
      }
    }
    else
    {
      DirectUI::Element::SetAccName(v5, v10);
      LOBYTE(v12) = 1;
      DirectUI::Element::SetAccessible(v5, v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
  }
  v13 = StrToID((__int64)L"StatusBarLink");
  v14 = DirectUI::Element::FindDescendent((__int64)this, v13);
  if ( v14 )
  {
    memset(v24, 0, sizeof(v24));
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v24,
            g_hinst,
            0xCA82u);
    v7 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1118LL,
        (__int64)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v15);
LABEL_19:
      v8 = v24;
      goto LABEL_7;
    }
    v16 = v24[0];
    DirectUI::Element::SetContentString(v14, (__int64)v24[0]);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix>::GetImpl'::`2'::impl) )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v21,
              g_hinst,
              0xCA90u);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1124LL,
          (__int64)"shell\\shell32\\statusbarmodule.cpp",
          (const char *)(unsigned int)v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
        v7 = v18;
        goto LABEL_19;
      }
      DirectUI::Element::SetAccName(v14, v21);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
      {
        DirectUI::Element::SetAccDesc(v14, (__int64)v16);
        LOBYTE(v19) = 1;
        DirectUI::Element::SetTooltip(v14, v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
    }
    else
    {
      DirectUI::Element::SetAccName(v14, (__int64)v16);
    }
    LOBYTE(v20) = 1;
    DirectUI::Element::SetAccessible(v14, v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v24);
  }
  return 0LL;
}
