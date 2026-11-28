/*
 * XREFs of ?_LoadColor@CReadingAssistColorPickerBase@DataModel@SystemSettings@@IEAAIXZ @ 0x1800A4794
 * Callers:
 *     ?GetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009E190 (-GetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistColorPickerBase::_LoadColor(
        SystemSettings::DataModel::CReadingAssistColorPickerBase *this)
{
  const WCHAR *v2; // rax
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CReadingAssistColorPickerBase *))(*(_QWORD *)this + 232LL))(this);
  v2 = (const WCHAR *)(*(__int64 (__fastcall **)(SystemSettings::DataModel::CReadingAssistColorPickerBase *))(*(_QWORD *)this + 224LL))(this);
  SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)L"Software\\Microsoft\\ReadingAssist", v2, &v4);
  result = v4;
  *((_DWORD *)this + 54) = v4;
  return result;
}
