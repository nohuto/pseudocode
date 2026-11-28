/*
 * XREFs of ?SetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800BC2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x1800B8F5C (-GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800B93E4 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800BB0C8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     SystemSettings::DataModel::PublishMagnifierContrastScheme @ 0x1800BB264 (SystemSettings--DataModel--PublishMagnifierContrastScheme.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800BD820 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4Repor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMagnifierContrastThemeSetting::SetValue(
        SystemSettings::DataModel::CMagnifierContrastThemeSetting *this,
        HSTRING a2)
{
  __int64 v3; // rcx
  int InitResultWait; // eax
  const WCHAR *StringRawBuffer; // rax
  RTL_SRWLOCK *v6; // rcx
  int HCThemeById; // eax
  struct SystemSettings::DataModel::CHighContrastTheme *v8; // rdi
  struct SystemSettings::DataModel::CHighContrastTheme *v9; // rbx
  int v10; // edi
  int v11; // eax
  int v12; // eax
  const char *v13; // r9
  __int64 result; // rax
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::DataModel::CHighContrastTheme *v17; // [rsp+40h] [rbp+18h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
    InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait(v3);
    if ( InitResultWait < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1266LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)InitResultWait,
        v15);
    v17 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    HCThemeById = SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(v6, StringRawBuffer, &v17);
    if ( HCThemeById < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1270LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)HCThemeById,
        v15);
    v8 = xmmword_18041A900;
    v9 = v17;
    xmmword_18041A900 = v17;
    if ( v17 )
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v17 + 8LL))(v17);
    if ( v8 )
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( HIBYTE(word_18041A8EC) )
    {
      v10 = 3;
    }
    else
    {
      v10 = 2;
      v11 = SystemSettings::DataModel::PublishMagnifierContrastScheme((__int64)v9);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1280LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v11);
    }
    v12 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
            (RTL_SRWLOCK *)&off_18041A7E0,
            (__int64)v9,
            v10);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1283LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)v12,
        v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x506,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v13);
  }
  return result;
}
