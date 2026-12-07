/*
 * XREFs of ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 */

__int64 __fastcall CSlideshowWorker::LightRefreshWorkItem(
        CSlideshowWorker *this,
        unsigned int *a2,
        char a3,
        unsigned int NextTimerDuration)
{
  int IsEnabled; // esi
  int v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v10 = 0;
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), (__int64)a2, &v10);
  if ( IsEnabled >= 0 && v10 && !a3 )
  {
    if ( (unsigned int)CSlideshowWorker::_GetNextTimerDuration(this) > NextTimerDuration )
    {
      NextTimerDuration = CSlideshowWorker::_GetNextTimerDuration(this);
    }
    *a2 = NextTimerDuration;
  }
  return (unsigned int)IsEnabled;
}
