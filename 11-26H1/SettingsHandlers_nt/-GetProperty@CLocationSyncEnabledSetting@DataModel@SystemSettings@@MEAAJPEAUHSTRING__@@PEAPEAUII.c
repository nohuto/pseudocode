/*
 * XREFs of ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F6CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801F66BC (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     InputTrackerUtils::SetLocationTrackingEnabled @ 0x1801F7C10 (InputTrackerUtils--SetLocationTrackingEnabled.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::GetProperty(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // edi
  char CurrentState; // bl
  __int64 v8; // rcx
  HSTRING *v9; // r8
  const wchar_t *v10; // rcx
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  ResourceStringById = -2147024809;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 248) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    *((_BYTE *)this + 248) = 1;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", (const unsigned __int16 *)a3) )
  {
    string = 0LL;
    CurrentState = GetCurrentState();
    LOBYTE(v8) = (CurrentState & 0x20) != 0;
    InputTrackerUtils::SetLocationTrackingEnabled(v8);
    WindowsDeleteString(0LL);
    string = 0LL;
    v10 = L"SystemSettings_FindMyDevice_SaveLocationOn";
    if ( (CurrentState & 0x20) == 0 )
      v10 = L"SystemSettings_FindMyDevice_SaveLocationOff";
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v10, &string, v9);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    WindowsDeleteString(string);
  }
  return (unsigned int)ResourceStringById;
}
