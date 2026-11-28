/*
 * XREFs of ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ @ 0x180107F70
 * Callers:
 *     ??1CAutoFreeLibrary@RAII@@UEAA@XZ @ 0x180106C84 (--1CAutoFreeLibrary@RAII@@UEAA@XZ.c)
 *     ??_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z @ 0x180106FF0 (--_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x180107BA4 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 *     SystemSettings::DataModel::ReadQMRSettings @ 0x180107D0C (SystemSettings--DataModel--ReadQMRSettings.c)
 *     _dynamic_atexit_destructor_for__g_PitrDll__ @ 0x18028C5C0 (_dynamic_atexit_destructor_for__g_PitrDll__.c)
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
