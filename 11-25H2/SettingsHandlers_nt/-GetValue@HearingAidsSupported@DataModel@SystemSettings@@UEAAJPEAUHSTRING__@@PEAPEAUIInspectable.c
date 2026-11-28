/*
 * XREFs of ?GetValue@HearingAidsSupported@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B6940
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002E040 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::HearingAidsSupported::GetValue(
        SystemSettings::DataModel::HearingAidsSupported *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING *v6; // r8
  int ResourceStringById; // ebx
  __int64 v8; // rdx
  unsigned __int16 *v10; // r8
  unsigned int v11; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v13; // [rsp+48h] [rbp+20h] BYREF

  v13 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180374028, (const unsigned __int16 *)a3) )
  {
    if ( *((_BYTE *)this + 208) == 1 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Accessibility_HearingAidsSupported_HeroBanner",
                             &v13,
                             v6);
      if ( ResourceStringById < 0 )
      {
        v8 = 59LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\hearingaids.cpp",
          (const char *)(unsigned int)ResourceStringById);
        return (unsigned int)ResourceStringById;
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Accessibility_HearingAidsNotSupported_HeroBanner",
                             &v13,
                             v6);
      if ( ResourceStringById < 0 )
      {
        v8 = 63LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180374200, (const unsigned __int16 *)v6) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180374220, v10) )
        SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Audio.HearingAid", a3, v11);
      return 0LL;
    }
    if ( *((_BYTE *)this + 208) == 1 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Accessibility_HearingAidsSupported_HeroBannerDescription",
                             &v13,
                             (HSTRING *)v10);
      if ( ResourceStringById < 0 )
      {
        v8 = 72LL;
        goto LABEL_5;
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Accessibility_HearingAidsNotSupported_HeroBannerDescription",
                             &v13,
                             (HSTRING *)v10);
      if ( ResourceStringById < 0 )
      {
        v8 = 76LL;
        goto LABEL_5;
      }
    }
  }
  SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
  return 0LL;
}
