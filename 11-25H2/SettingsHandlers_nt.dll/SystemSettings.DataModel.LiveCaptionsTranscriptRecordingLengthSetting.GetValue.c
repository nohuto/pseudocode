/*
 * XREFs of ?GetValue@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting::GetValue(
        SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *this,
        struct IInspectable **a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rax
  unsigned __int16 *const *v5; // rdx
  __int64 v6; // rcx
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned int v15; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::GetImpl'::`2'::impl);
  v3 = 2;
  v15 = 2;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\LiveCaptions\\UI",
         L"TranscriptRecordingLengthHours",
         &v15) >= 0 )
  {
    v3 = v15;
  }
  else
  {
    v15 = 2;
  }
  v4 = 0LL;
  v5 = &qword_18032C920;
  v6 = 1LL;
  while ( *(_DWORD *)v5 != v3 )
  {
    ++v4;
    v5 += 2;
    if ( v4 >= 4 )
    {
      goto LABEL_9;
    }
  }
  v6 = v4;
LABEL_9:
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         *((SystemSettings::DataModel **)&qword_18032C920 + 2 * v6 + 1),
                         (char **)&v11,
                         (unsigned __int16 **)&qword_18032C920);
  v8 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a2);
    v8 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v8 = 0;
      goto LABEL_15;
    }
    v9 = 283LL;
  }
  else
  {
    v9 = 282LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return v8;
}
