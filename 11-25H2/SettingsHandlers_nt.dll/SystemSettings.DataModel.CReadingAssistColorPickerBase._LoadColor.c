/*
 * XREFs of ?_LoadColor@CReadingAssistColorPickerBase@DataModel@SystemSettings@@IEAAIXZ
 * Callers:
 *     ?GetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistColorPickerBase::_LoadColor(
        SystemSettings::DataModel::CReadingAssistColorPickerBase *this)
{
  const unsigned __int16 *v2; // rax
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CReadingAssistColorPickerBase *))(*(_QWORD *)this + 232LL))(this);
  v2 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(SystemSettings::DataModel::CReadingAssistColorPickerBase *))(*(_QWORD *)this + 224LL))(this);
  SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ReadingAssist", v2, &v4);
  result = v4;
  *((_DWORD *)this + 54) = v4;
  return result;
}
