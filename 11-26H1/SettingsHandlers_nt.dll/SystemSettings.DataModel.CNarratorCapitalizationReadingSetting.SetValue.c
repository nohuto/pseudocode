/*
 * XREFs of ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA?AV?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@XZ
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::SetValue(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        SystemSettings::DataModel *a2)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *v4; // rcx
  const WCHAR *v5; // rax
  const unsigned __int16 *v6; // r8
  SystemSettings::DataModel::CNarratorVoicesSingleton *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r13
  _DWORD *v10; // rbx
  _DWORD *v11; // rsi
  const WCHAR *v12; // rax
  const unsigned __int16 *v13; // r8
  __int64 v14; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 result; // rax
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v20; // r8
  unsigned __int32 v21; // eax
  unsigned int v22; // ebx
  _DWORD *v23; // [rsp+30h] [rbp-48h] BYREF
  _DWORD *v24; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  PCWSTR pvData; // [rsp+80h] [rbp+8h] BYREF
  UINT32 length; // [rsp+90h] [rbp+18h] BYREF

  v4 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32);
  try
  {
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::EnsureInitialized(v4);
    v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&byte_1803A4BD0[40 * *((_QWORD *)this + 41)]);
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, v5, v6) )
    {
      v9 = *((_QWORD *)this + 11);
      SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems(v7, (__int64 *)&v23, v8);
      v10 = v23;
      v11 = v24;
      if ( v23 == v24 )
      {
        goto LABEL_7;
      }
      do
      {
        v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
        if ( SystemSettings::DataModel::IsHstringEqual(a2, v12, v13) )
        {
          break;
        }
        v10 += 10;
      }
      while ( v10 != v11 );
      if ( v10 == v24 )
      {
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1762LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)0x8000FFFFLL);
        if ( v23 )
        {
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
            (__int64)v23,
            (__int64)v24);
          std::_Deallocate<16>(v23, 8 * ((v25 - (__int64)v23) >> 3));
        }
        return 2147549183LL;
      }
      LODWORD(pvData) = v10[8];
      *((_QWORD *)this + 41) = (unsigned int)pvData;
      IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v15, v14, v16);
      v20 = L"NeuralCapitalizationSetting";
      if ( !IsCurrentVoiceNeural )
      {
        v20 = L"CapitalizationReading";
      }
      v21 = SHSetValueW(*(HKEY *)(v9 + 40), *(LPCWSTR *)(v9 + 48), v20, 4u, &pvData, 4u);
      if ( v21 )
      {
        v22 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1776LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                (const char *)v21);
        if ( v23 )
        {
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
            (__int64)v23,
            (__int64)v24);
          std::_Deallocate<16>(v23, 8 * ((v25 - (__int64)v23) >> 3));
        }
        return v22;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      if ( v23 )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>((__int64)v23, (__int64)v24);
        std::_Deallocate<16>(v23, 8 * ((v25 - (__int64)v23) >> 3));
      }
    }
    length = 0;
    pvData = WindowsGetStringRawBuffer((HSTRING)a2, &length);
    AccessibilitySettingsTelemetry::NarratorCapitalizationReading<unsigned short const * &>(&pvData);
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::UpdateWarningsVisibility((SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32));
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(pvData) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x6FD,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                        v17);
    return (unsigned int)pvData;
  }
  return result;
}
