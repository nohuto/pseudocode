/*
 * XREFs of ?RuntimeClassInitialize@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAJIPEBG0K0_NW4MagnifierMonitorHint@23@11I@Z @ 0x1800DAAB8
 * Callers:
 *     ??$MakeAndInitialize@VCMagnifierMonitorItem@DataModel@SystemSettings@@V123@AEAIPEBGPEBGAEAKPEBGAEA_NAEAW4MagnifierMonitorHint@23@AEB_NAEB_NAEBI@Details@WRL@Microsoft@@YAJPEAPEAVCMagnifierMonitorItem@DataModel@SystemSettings@@AEAI$$QEAPEBG2AEAK2AEA_NAEAW4MagnifierMonitorHint@45@AEB_N6AEBI@Z @ 0x1800CCB90 (--$MakeAndInitialize@VCMagnifierMonitorItem@DataModel@SystemSettings@@V123@AEAIPEBGPEBGAEAKPEBGA.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::RuntimeClassInitialize(
        __int64 a1,
        int a2,
        WCHAR *a3,
        WCHAR *a4,
        int a5,
        WCHAR *a6,
        char a7,
        int a8,
        char a9,
        char a10,
        int a11)
{
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  WCHAR *v18; // rdx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *(_DWORD *)(a1 + 208) = a2;
  *(_DWORD *)(a1 + 212) = a11;
  if ( !a3 )
    a3 = (WCHAR *)&LocaleName;
  std::wstring::assign((_QWORD *)(a1 + 216), a3, v15);
  if ( !a4 )
    a4 = (WCHAR *)&LocaleName;
  std::wstring::assign((_QWORD *)(a1 + 248), a4, v16);
  v18 = a6;
  *(_DWORD *)(a1 + 280) = a5;
  if ( !a6 )
    v18 = (WCHAR *)&LocaleName;
  std::wstring::assign((_QWORD *)(a1 + 288), v18, v17);
  *(_BYTE *)(a1 + 320) = a7;
  *(_DWORD *)(a1 + 324) = a8;
  *(_BYTE *)(a1 + 328) = a9;
  *(_BYTE *)(a1 + 329) = a10;
  return 0LL;
}
