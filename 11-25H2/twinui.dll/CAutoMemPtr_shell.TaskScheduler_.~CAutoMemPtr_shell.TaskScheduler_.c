/*
 * XREFs of ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ??1CAppListTileElement@@EEAA@XZ
 *     ??1CAppListTileFactory@@UEAA@XZ
 *     ??1CInputHostLayout@@MEAA@XZ
 *     ??1CLockScreenCallBroker@@UEAA@XZ
 *     ??1CPickerController@@MEAA@XZ
 *     ??1SettingsController@@MEAA@XZ
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z
 */

shell::TaskScheduler *__fastcall CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(
        shell::TaskScheduler **a1)
{
  shell::TaskScheduler *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return shell::TaskScheduler::`scalar deleting destructor'(result);
  }
  return result;
}
