/*
 * XREFs of ?SetValue@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LiveCaptionsTranscriptRecordingLengthChanged@AEBK@AccessibilitySettingsTelemetry@@SAXAEBK@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting::SetValue(
        SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *this,
        HSTRING string)
{
  const WCHAR *StringRawBuffer; // rsi
  unsigned __int16 **v5; // rbx
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // edi
  unsigned __int16 *v9; // r9
  unsigned int v10; // ebx
  unsigned int v11; // eax
  __int64 v12; // rdx
  HKEY v14; // [rsp+30h] [rbp-40h]
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  HKEY v18[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::GetImpl'::`2'::impl);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v5 = (unsigned __int16 **)&qword_18032C920;
  while ( 1 )
  {
    lpString1 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v16 = -1LL;
    v17 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v5[1],
                           (char **)&lpString1,
                           v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      break;
    }
    if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2 )
    {
      memset(v18, 0, sizeof(v18));
      v11 = ATL::CRegKey::Create(
              v18,
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\LiveCaptions\\UI",
              v9,
              0,
              0x2001Fu,
              v14,
              0LL);
      if ( v11 )
      {
        v12 = 320LL;
        goto LABEL_10;
      }
      v11 = ATL::CRegKey::SetDWORDValue(v18, L"TranscriptRecordingLengthHours", *(_DWORD *)v5);
      if ( v11 )
      {
        v12 = 321LL;
LABEL_10:
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                v12,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
                (const char *)v11);
      }
      else
      {
        AccessibilitySettingsTelemetry::LiveCaptionsTranscriptRecordingLengthChanged<unsigned long const &>((int *)v5);
        SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TranscriptRecordingLengthHours");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
        v10 = 0;
      }
      ATL::CRegKey::Close(v18);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      return v10;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v5 += 2;
    if ( v5 == &off_18032C960 )
    {
      v10 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        335LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)0x80070057LL);
      return v10;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    316LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)ResourceStringById);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v8;
}
