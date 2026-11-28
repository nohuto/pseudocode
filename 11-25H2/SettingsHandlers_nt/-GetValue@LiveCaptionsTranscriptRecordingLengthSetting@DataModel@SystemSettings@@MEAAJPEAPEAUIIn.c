/*
 * XREFs of ?GetValue@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180092A24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLe.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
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
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int16 *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned int v16; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::GetImpl'::`2'::impl);
  v3 = 2;
  v16 = 2;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\LiveCaptions\\UI",
              L"TranscriptRecordingLengthHours",
              &v16) >= 0 )
    v3 = v16;
  else
    v16 = 2;
  v4 = 0LL;
  v5 = &qword_18032C920;
  v6 = 1LL;
  while ( *(_DWORD *)v5 != v3 )
  {
    ++v4;
    v5 += 2;
    if ( v4 >= 4 )
      goto LABEL_9;
  }
  v6 = v4;
LABEL_9:
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         *((SystemSettings::DataModel **)&qword_18032C920 + 2 * v6 + 1),
                         (const unsigned __int16 *)&v12,
                         (unsigned __int16 **)&qword_18032C920);
  v9 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v12, a2, v8);
    v9 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v9 = 0;
      goto LABEL_15;
    }
    v10 = 283LL;
  }
  else
  {
    v10 = 282LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return v9;
}
