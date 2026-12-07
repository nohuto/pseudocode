/*
 * XREFs of ?GetValueString@CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyDeviceUsageInformation::GetValueString(
        SystemSettings::DataModel::CFindMyDeviceUsageInformation *this,
        HSTRING *a2)
{
  char CurrentState; // al
  HSTRING *v4; // r8
  WCHAR *v5; // rcx

  CurrentState = GetCurrentState();
  v5 = L"SystemSettings_Privacy_UsageInformation_On";
  if ( (CurrentState & 0x20) == 0 )
  {
    v5 = L"SystemSettings_Privacy_UsageInformation_Off";
  }
  return SystemSettings::DataModel::GetResourceStringById(v5, a2, v4);
}
