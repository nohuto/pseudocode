/*
 * XREFs of ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ
 * Callers:
 *     ??_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged
 *     SystemSettings::DataModel::ReadQMRSettings
 * Callees:
 *     <none>
 */

void __fastcall RAII::CAutoFreeLibrary::Release(RAII::CAutoFreeLibrary *this)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)*((_QWORD *)this + 1);
  if ( v2 )
  {
    FreeLibrary(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
