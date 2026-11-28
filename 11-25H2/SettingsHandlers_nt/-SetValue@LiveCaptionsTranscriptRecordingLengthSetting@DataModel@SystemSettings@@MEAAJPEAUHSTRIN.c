/*
 * XREFs of ?SetValue@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800A2960
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180040CC0 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180064148 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z @ 0x180067F44 (-SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180092A24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLe.c)
 *     ??$LiveCaptionsTranscriptRecordingLengthChanged@AEBK@AccessibilitySettingsTelemetry@@SAXAEBK@Z @ 0x180094E10 (--$LiveCaptionsTranscriptRecordingLengthChanged@AEBK@AccessibilitySettingsTelemetry@@SAXAEBK@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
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
  unsigned int v13; // r8d
  HKEY v15; // [rsp+30h] [rbp-40h]
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h]
  __int64 v18; // [rsp+50h] [rbp-20h]
  HKEY v19[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::GetImpl'::`2'::impl);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v5 = (unsigned __int16 **)&qword_18032C920;
  while ( 1 )
  {
    lpString1 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v17 = -1LL;
    v18 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v5[1],
                           (const unsigned __int16 *)&lpString1,
                           v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2 )
    {
      memset(v19, 0, sizeof(v19));
      v11 = ATL::CRegKey::Create(
              v19,
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\LiveCaptions\\UI",
              v9,
              0,
              0x2001Fu,
              v15,
              0LL);
      if ( v11 )
      {
        v12 = 320LL;
        goto LABEL_10;
      }
      v11 = ATL::CRegKey::SetDWORDValue(v19, (const WCHAR *)L"TranscriptRecordingLengthHours", *(_DWORD *)v5);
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
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v13);
        v10 = 0;
      }
      ATL::CRegKey::Close(v19);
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
        (void *)0x14F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)0x80070057LL);
      return v10;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)ResourceStringById);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v8;
}
