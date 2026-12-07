/*
 * XREFs of ?on_result@_tip_SearchFullActivationTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callers:
 *     ?on_result@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ??$UndockedSearchExperienceManager_ShowResult@AEA_NPEBGAEAW4FullActivationTestSource@@AEBIAEBG@UndockedSearchExperienceManagerTIPTelemetry@@SAXAEA_N$$QEAPEBGAEAW4FullActivationTestSource@@AEBIAEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?SearchActivationTestResult@UndockedSearchExperienceManagerTIPTelemetry@@SAXEGIPEBGEH_N1111AEBU_GUID@@@Z
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 */

void __fastcall _tip_SearchFullActivationTest::on_result(
        _tip_SearchFullActivationTest *this,
        const struct TipReportingInfo *a2)
{
  char IsEnabled; // al
  char v5; // dl
  char v6; // r8
  char v7; // r9
  char v8; // r10
  char v9; // r11
  char v10; // bl
  char v11; // di
  const unsigned __int16 *v12; // rax
  const struct _GUID *v13; // rdx
  char v14; // si
  bool v15[8]; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v16; // [rsp+68h] [rbp-18h] BYREF
  char v17; // [rsp+70h] [rbp-10h]
  char v18; // [rsp+71h] [rbp-Fh]
  char v19; // [rsp+72h] [rbp-Eh]
  char v20; // [rsp+73h] [rbp-Dh]
  char v21; // [rsp+74h] [rbp-Ch]
  char v22; // [rsp+75h] [rbp-Bh]
  char v23; // [rsp+76h] [rbp-Ah]
  char v24; // [rsp+77h] [rbp-9h]
  volatile signed __int32 *v25; // [rsp+78h] [rbp-8h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl);
  v5 = *((_BYTE *)a2 + 29);
  v6 = *((_BYTE *)a2 + 30);
  v7 = *((_BYTE *)a2 + 31);
  v8 = *((_BYTE *)a2 + 32);
  v9 = *((_BYTE *)a2 + 33);
  v10 = *((_BYTE *)a2 + 34);
  v11 = *((_BYTE *)a2 + 35);
  v17 = *((_BYTE *)a2 + 28);
  v18 = v5;
  v19 = v6;
  v20 = v7;
  v21 = v8;
  v22 = v9;
  v23 = v10;
  v24 = v11;
  v16 = *(const WCHAR **)((char *)a2 + 20);
  if ( IsEnabled )
  {
    winrt::to_hstring((winrt::hstring *)&v25, (unsigned int *)&v16);
    v12 = winrt::hstring::c_str((winrt::hstring *)&v25);
    UndockedSearchExperienceManagerTIPTelemetry::SearchActivationTestResult(
      *((_BYTE *)a2 + 40),
      *((_WORD *)a2 + 21),
      *((_DWORD *)a2 + 25),
      v12,
      *((_BYTE *)this + 16),
      *((_DWORD *)this + 19),
      *((_BYTE *)this + 84),
      *((_BYTE *)this + 37),
      *((_BYTE *)this + 85),
      *((_BYTE *)this + 86),
      *((_BYTE *)this + 87),
      v13);
  }
  else
  {
    v14 = *((_BYTE *)a2 + 40);
    winrt::to_hstring((winrt::hstring *)&v25, (unsigned int *)&v16);
    v15[0] = (unsigned __int8)(v14 - 1) <= 1u;
    v16 = winrt::hstring::c_str((winrt::hstring *)&v25);
    UndockedSearchExperienceManagerTIPTelemetry::UndockedSearchExperienceManager_ShowResult<bool &,unsigned short const *,enum FullActivationTestSource &,unsigned int const &,unsigned short const &>(
      v15,
      &v16,
      (int *)this + 4,
      (int *)a2 + 25,
      (unsigned __int16 *)a2 + 21);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
}
