/*
 * XREFs of ?GetValueString@CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F6F70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801F66BC (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyDeviceUsageInformation::GetValueString(
        SystemSettings::DataModel::CFindMyDeviceUsageInformation *this,
        HSTRING *a2)
{
  char CurrentState; // al
  HSTRING *v4; // r8
  const wchar_t *v5; // rcx

  CurrentState = GetCurrentState();
  v5 = L"SystemSettings_Privacy_UsageInformation_On";
  if ( (CurrentState & 0x20) == 0 )
    v5 = L"SystemSettings_Privacy_UsageInformation_Off";
  return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v5, a2, v4);
}
