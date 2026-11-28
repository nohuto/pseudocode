/*
 * XREFs of ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800881F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z @ 0x180081C04 (--$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180081CE4 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ?EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180084EE0 (-EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA?AV?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@XZ @ 0x180085470 (-GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA-AV-$vecto.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800870C0 (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180088D40 (-UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXX.c)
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
  __int64 v8; // r13
  _DWORD *v9; // rbx
  _DWORD *v10; // rsi
  const WCHAR *v11; // rax
  const unsigned __int16 *v12; // r8
  __int64 v13; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 result; // rax
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v19; // r8
  unsigned __int32 v20; // eax
  unsigned int v21; // ebx
  _DWORD *v22; // [rsp+30h] [rbp-48h] BYREF
  _DWORD *v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  PCWSTR pvData; // [rsp+80h] [rbp+8h] BYREF
  UINT32 length; // [rsp+90h] [rbp+18h] BYREF

  v4 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32);
  try
  {
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::EnsureInitialized(v4);
    v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&unk_1803A4BD0 + 40 * *((_QWORD *)this + 41));
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, v5, v6) )
    {
      v8 = *((_QWORD *)this + 11);
      SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems(v7, (__int64 *)&v22);
      v9 = v22;
      v10 = v23;
      if ( v22 == v23 )
        goto LABEL_7;
      do
      {
        v11 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v9);
        if ( SystemSettings::DataModel::IsHstringEqual(a2, v11, v12) )
          break;
        v9 += 10;
      }
      while ( v9 != v10 );
      if ( v9 == v23 )
      {
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6E2,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)0x8000FFFFLL);
        if ( v22 )
        {
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
            (__int64)v22,
            (__int64)v23);
          std::_Deallocate<16>(v22, 8 * ((v24 - (__int64)v22) >> 3));
        }
        return 2147549183LL;
      }
      LODWORD(pvData) = v9[8];
      *((_QWORD *)this + 41) = (unsigned int)pvData;
      IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v14, v13, v15);
      v19 = L"NeuralCapitalizationSetting";
      if ( !IsCurrentVoiceNeural )
        v19 = L"CapitalizationReading";
      v20 = SHSetValueW(*(HKEY *)(v8 + 40), *(LPCWSTR *)(v8 + 48), v19, 4u, &pvData, 4u);
      if ( v20 )
      {
        v21 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1776LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                (const char *)v20);
        if ( v22 )
        {
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
            (__int64)v22,
            (__int64)v23);
          std::_Deallocate<16>(v22, 8 * ((v24 - (__int64)v22) >> 3));
        }
        return v21;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      if ( v22 )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>((__int64)v22, (__int64)v23);
        std::_Deallocate<16>(v22, 8 * ((v24 - (__int64)v22) >> 3));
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
                        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                        v16);
    return (unsigned int)pvData;
  }
  return result;
}
