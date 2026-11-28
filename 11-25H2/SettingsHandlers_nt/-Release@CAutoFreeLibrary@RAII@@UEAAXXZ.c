/*
 * XREFs of ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ @ 0x180059400
 * Callers:
 *     ??_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z @ 0x1801621E0 (--_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x180163730 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 *     SystemSettings::DataModel::ReadQMRSettings @ 0x18016388C (SystemSettings--DataModel--ReadQMRSettings.c)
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
