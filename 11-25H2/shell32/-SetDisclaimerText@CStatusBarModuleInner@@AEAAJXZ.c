/*
 * XREFs of ?SetDisclaimerText@CStatusBarModuleInner@@AEAAJXZ @ 0x18037CC0C
 * Callers:
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18037D374 (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802022A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4R.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1802033C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@QEAA_NXZ @ 0x18020BB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix@@@details@wil@@QEAA_NXZ @ 0x18037DBE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNa.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::SetDisclaimerText(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v4; // ax
  DirectUI::Element *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  void **v8; // rcx
  const unsigned __int16 *v10; // rdi
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbx
  int v13; // eax
  const unsigned __int16 *v14; // rdi
  int v15; // eax
  int v16; // esi
  const unsigned __int16 *v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h]
  __int64 v19; // [rsp+30h] [rbp-20h]
  LPVOID v20[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
  {
    v2 = StrToID(L"PropertyFieldList");
    Descendent = DirectUI::Element::FindDescendent(this, v2);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, 0);
  }
  v4 = StrToID(L"StatusBarText");
  v5 = DirectUI::Element::FindDescendent(this, v4);
  if ( v5 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (LPVOID *)&v17,
           g_hinst,
           0xCA81u);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x448,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v6);
      v8 = (void **)&v17;
LABEL_7:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8);
      return v7;
    }
    v10 = v17;
    DirectUI::Element::SetContentString(v5, v17);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix>::GetImpl'::`2'::impl) )
    {
      DirectUI::Element::SetAccessible(v5, 0);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
      {
        DirectUI::Element::SetTooltip(v5, 1);
        DirectUI::Element::SetAccDesc(v5, v10);
      }
    }
    else
    {
      DirectUI::Element::SetAccName(v5, v10);
      DirectUI::Element::SetAccessible(v5, 1);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
  }
  v11 = StrToID(L"StatusBarLink");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  if ( v12 )
  {
    memset(v20, 0, sizeof(v20));
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            v20,
            g_hinst,
            0xCA82u);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45E,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v13);
LABEL_19:
      v8 = v20;
      goto LABEL_7;
    }
    v14 = (const unsigned __int16 *)v20[0];
    DirectUI::Element::SetContentString(v12, (const unsigned __int16 *)v20[0]);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix>::GetImpl'::`2'::impl) )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (LPVOID *)&v17,
              g_hinst,
              0xCA90u);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x464,
          (int)"shell\\shell32\\statusbarmodule.cpp",
          (const char *)(unsigned int)v15);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
        v7 = v16;
        goto LABEL_19;
      }
      DirectUI::Element::SetAccName(v12, v17);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
      {
        DirectUI::Element::SetAccDesc(v12, v14);
        DirectUI::Element::SetTooltip(v12, 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
    }
    else
    {
      DirectUI::Element::SetAccName(v12, v14);
    }
    DirectUI::Element::SetAccessible(v12, 1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20);
  }
  return 0LL;
}
