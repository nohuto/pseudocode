/*
 * XREFs of ?Invoke@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18009FB70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A0AA4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistColorPickerBase::Invoke(
        SystemSettings::DataModel::CReadingAssistColorPickerBase *this,
        HWND a2)
{
  unsigned int v3; // edi
  const unsigned __int16 *v5; // rax
  int v6; // eax
  unsigned int v7; // edi
  LPARAM v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v3 = *((_DWORD *)this + 54);
  if ( v3 == 195948557 )
    return 0LL;
  v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(SystemSettings::DataModel::CReadingAssistColorPickerBase *))(*(_QWORD *)this + 224LL))(this);
  v6 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ReadingAssist", v5, v3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4040LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CReadingAssistColorPickerBase *))(*(_QWORD *)this + 224LL))(this);
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, v8);
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"Theme");
  }
  return v7;
}
