/*
 * XREFs of ?ReadThemeStringPair@TextUIThemeManager@KeyboardHosting@@CA?AUStringPair@Snapshot@12@PEBG@Z
 * Callers:
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 * Callees:
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?TryReadString@KeyboardHosting@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 */

__int64 __fastcall KeyboardHosting::TextUIThemeManager::ReadThemeStringPair(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v11; // [rsp+28h] [rbp-58h] BYREF
  __int128 v12; // [rsp+38h] [rbp-48h]
  char v13; // [rsp+48h] [rbp-38h]
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h]
  char v16; // [rsp+70h] [rbp-10h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  KeyboardHosting::TryReadString((__int64)&v14, v4, L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", a2);
  KeyboardHosting::TryReadString((__int64)&v11, v5, L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", a2);
  if ( v16 && v13 && (_QWORD)v15 && (_QWORD)v12 )
  {
    v6 = v15;
    *(_QWORD *)&v15 = 0LL;
    v7 = v14;
    *((_QWORD *)&v15 + 1) = 7LL;
    LOWORD(v14) = 0;
    *(_OWORD *)a1 = v7;
    v8 = v11;
    LOWORD(v11) = 0;
    *(_OWORD *)(a1 + 16) = v6;
    v9 = v12;
    *(_QWORD *)&v12 = 0LL;
    *(_OWORD *)(a1 + 32) = v8;
    *((_QWORD *)&v12 + 1) = 7LL;
    *(_OWORD *)(a1 + 48) = v9;
  }
  else
  {
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = 0;
    *(_OWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_QWORD *)(a1 + 56) = 7LL;
    *(_WORD *)(a1 + 32) = 0;
  }
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)&v11);
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)&v14);
  return a1;
}
