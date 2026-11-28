/*
 * XREFs of ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180142A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180020D14 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021610 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2AF8 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A3754 (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x180225874 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x180225DB4 (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetNamedValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  SystemSettings::Personalization::CSlideshowSingleton *v8; // rcx
  const unsigned __int16 *v9; // r8
  char IsSlideshowEnabled; // al
  const CHAR *v11; // rdx
  SystemSettings::Personalization *v12; // rcx
  unsigned __int64 v14; // rdx
  const unsigned __int16 *v15; // r8
  int TimeString; // eax
  unsigned __int64 v17; // rdx
  const unsigned __int16 *v18; // r8
  int UInt32; // eax
  unsigned int v20; // edi
  unsigned __int16 v22[264]; // [rsp+20h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180312188, v7) )
  {
    IsSlideshowEnabled = SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(v8);
    if ( IsSlideshowEnabled )
      IsSlideshowEnabled = !SHWindowsPolicy(POLID_NoLockScreenSlideshow, v11)
                        && SystemSettings::Personalization::IsLockScreenAllowed(v12)
                        && (!(_BYTE)dword_1803A8A90 || !BYTE1(dword_1803A8A90));
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsSlideshowEnabled, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180312118, v9) )
  {
    TimeString = CLockScreenTimeDateHelper::GetTimeString(v22, v14);
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180312108, v15) )
  {
    TimeString = CLockScreenTimeDateHelper::GetDateString(v22, v17);
LABEL_12:
    v6 = TimeString;
    if ( TimeString >= 0 )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v22, a3);
    return v6;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030C888, v18) )
    return (unsigned int)SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                           (__int64)this,
                           a2,
                           (const unsigned __int16 *)a3);
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xA0A0A0u, a3);
  v20 = UInt32;
  if ( UInt32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenpreview.cpp",
      (const char *)(unsigned int)UInt32);
    return v20;
  }
  return v6;
}
