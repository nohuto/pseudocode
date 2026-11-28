/*
 * XREFs of ?GetValue@CAnimationSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18004EDC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800492B8 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$?0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z @ 0x18004A100 (--$-0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004A258 (--$ActivateInstance@V-$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundatio.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AEGVIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004F708 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AEGVIF@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CAnimationSetting::GetValue(
        SystemSettings::DataModel::CAnimationSetting *this,
        __int64 a2)
{
  char result; // al
  const char *v4; // r9
  __int64 *v5; // rax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  char v9; // bl
  int v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    LOBYTE(a2) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AEGVIF>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_AEGVIF>::GetImpl'::`2'::impl,
      a2);
    if ( std::_Atomic_storage<bool,1>::load((__int64)this + 266) )
    {
      result = std::_Atomic_storage<bool,1>::load((__int64)this + 264);
    }
    else
    {
      v11 = 0LL;
      v5 = (__int64 *)Windows::Internal::StringReference::StringReference(
                        &string,
                        L"Windows.UI.ViewManagement.UISettings");
      v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings>>(
             *v5,
             &v11);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1512LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v6,
          v10);
      LOBYTE(v10) = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 96LL))(v11, &v10);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1515LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v7,
          v10);
      *((_BYTE *)this + 264) = (_BYTE)v10 != 0;
      LOBYTE(v8) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AEGVIF>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_AEGVIF>::GetImpl'::`2'::impl,
        v8);
      *((_BYTE *)this + 266) = 1;
      v9 = std::_Atomic_storage<bool,1>::load((__int64)this + 264);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      result = v9;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5F6,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v4);
    return 1;
  }
  return result;
}
