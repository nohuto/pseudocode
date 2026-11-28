/*
 * XREFs of ?GetValue@HearingAidsSupported@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180062650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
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
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F4C28, (const unsigned __int16 *)a3) )
  {
    if ( *((_BYTE *)this + 208) == 1 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Accessibility_HearingAidsSupported_HeroBanner",
                             &v12,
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
                             (const WCHAR *)L"SystemSettings_Accessibility_HearingAidsNotSupported_HeroBanner",
                             &v12,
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
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F4CD0, (const unsigned __int16 *)v6) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F4F28, v10) )
        SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Audio.HearingAid", a3);
      return 0LL;
    }
    if ( *((_BYTE *)this + 208) == 1 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Accessibility_HearingAidsSupported_HeroBannerDescription",
                             &v12,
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
                             (const WCHAR *)L"SystemSettings_Accessibility_HearingAidsNotSupported_HeroBannerDescription",
                             &v12,
                             (HSTRING *)v10);
      if ( ResourceStringById < 0 )
      {
        v8 = 76LL;
        goto LABEL_5;
      }
    }
  }
  SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
  return 0LL;
}
