/*
 * XREFs of ?GetValue@CAnimationSetting@DataModel@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AEGVIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CAnimationSetting::GetValue(
        SystemSettings::DataModel::CAnimationSetting *this,
        __int64 a2,
        __int64 a3)
{
  char result; // al
  const char *v5; // r9
  __int64 *v6; // rax
  int v7; // eax
  int v8; // eax
  __int64 v9; // r8
  char v10; // bl
  int v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AEGVIF>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AEGVIF>::GetImpl'::`2'::impl,
      1u,
      a3);
    if ( std::_Atomic_storage<bool,1>::load((__int64)this + 266) )
    {
      result = std::_Atomic_storage<bool,1>::load((__int64)this + 264);
    }
    else
    {
      v12 = 0LL;
      v6 = (__int64 *)Windows::Internal::StringReference::StringReference(
                        &string,
                        L"Windows.UI.ViewManagement.UISettings");
      v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings>>(
             *v6,
             &v12);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1512LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v7,
          v11);
      }
      LOBYTE(v11) = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 96LL))(v12, &v11);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1515LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v8,
          v11);
      }
      *((_BYTE *)this + 264) = (_BYTE)v11 != 0;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AEGVIF>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AEGVIF>::GetImpl'::`2'::impl,
        1u,
        v9);
      *((_BYTE *)this + 266) = 1;
      v10 = std::_Atomic_storage<bool,1>::load((__int64)this + 264);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      result = v10;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5F6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v5);
    return 1;
  }
  return result;
}
