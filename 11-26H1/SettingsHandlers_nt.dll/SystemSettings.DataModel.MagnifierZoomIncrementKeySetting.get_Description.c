/*
 * XREFs of ?get_Description@MagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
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
           L"SystemSettings_Accessibility_Magnifier_ZoomIncrementDescription2",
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
      2666LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
