/*
 * XREFs of ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180093900
 * Callers:
 *     ?SetValue@MagnifierModifierKeySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007EB00 (-SetValue@MagnifierModifierKeySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007EB70 (-SetValue@MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING_.c)
 *     ?SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180088460 (-SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180088640 (-SetValue@CNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180091E50 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        SystemSettings::DataModel *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 result; // rax
  const WCHAR *v8; // rax
  const unsigned __int16 *v9; // r8
  __int64 v10; // rdi
  __int64 v11; // rsi
  const WCHAR *v12; // rax
  const unsigned __int16 *v13; // r8
  __int64 v14; // rcx
  unsigned __int32 v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    v4 = SystemSettings::DataModel::CInBoxATRegListSetting::EnsureInitialized(this);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    v8 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*((_QWORD *)this + 32) + 40LL * *((_QWORD *)this + 31));
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, v8, v9) )
    {
      v10 = *((_QWORD *)this + 32);
      v11 = *((_QWORD *)this + 33);
      while ( v10 != v11 )
      {
        v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v10);
        if ( SystemSettings::DataModel::IsHstringEqual(a2, v12, v13) )
          break;
        v10 += 40LL;
      }
      if ( v10 == *((_QWORD *)this + 33) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      *((_QWORD *)this + 31) = 0xCCCCCCCCCCCCCCCDuLL * ((v10 - *((_QWORD *)this + 32)) >> 3);
      v14 = *((_QWORD *)this + 11);
      pvData = *(_DWORD *)(v10 + 32);
      v15 = SHSetValueW(*(HKEY *)(v14 + 40), *(LPCWSTR *)(v14 + 48), *(LPCWSTR *)(v14 + 56), 4u, &pvData, 4u);
      if ( v15 )
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 920LL,
                 (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                 (const char *)v15);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x39E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                           v6);
  }
  return result;
}
