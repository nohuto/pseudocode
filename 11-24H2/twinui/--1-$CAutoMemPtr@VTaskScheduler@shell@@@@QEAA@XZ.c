/*
 * XREFs of ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x1800CFC68
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x1800F7F90 (--1CPickerController@@MEAA@XZ.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x18010C1C0 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x180249134 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x1802558F0 (--1CAppListTileFactory@@UEAA@XZ.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x180256F98 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802628FC (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1802E2E28 (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E70B4 (--1AccountsSettingsController@@MEAA@XZ.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1800D190C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

shell::TaskScheduler *__fastcall CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(
        shell::TaskScheduler **a1,
        unsigned int a2)
{
  shell::TaskScheduler *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (shell::TaskScheduler *)shell::TaskScheduler::`scalar deleting destructor'(result, a2);
  return result;
}
