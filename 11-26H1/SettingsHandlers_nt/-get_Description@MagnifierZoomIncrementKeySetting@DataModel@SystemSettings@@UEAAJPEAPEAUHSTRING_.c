/*
 * XREFs of ?get_Description@MagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800807A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800432A8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierZoomIncrementKeySetting::get_Description(
        SystemSettings::DataModel::MagnifierZoomIncrementKeySetting *this,
        HSTRING *a2)
{
  HSTRING v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    v6 = 0LL;
    if ( Microsoft::WRL::Wrappers::HString::Set(
           &v6,
           (const WCHAR *)L"SystemSettings_Accessibility_Magnifier_ZoomIncrementDescription2",
           0x40u) < 0 )
    {
      v2 = v6;
    }
    else
    {
      *a2 = v6;
      v6 = 0LL;
    }
    WindowsDeleteString(v2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA6A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
