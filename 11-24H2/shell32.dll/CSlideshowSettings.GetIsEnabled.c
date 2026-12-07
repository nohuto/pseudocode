/*
 * XREFs of ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 */

__int64 __fastcall CSlideshowSettings::GetIsEnabled(CSlideshowSettings *this, __int64 a2, int *a3)
{
  __int64 result; // rax

  result = CSlideshowSettings::s_PolicyAllowsSlideshow();
  if ( (_DWORD)result )
  {
    if ( (int)result >= 0 )
    {
      *a3 = 0;
      return 0LL;
    }
  }
  else
  {
    *a3 = (*((_DWORD *)this + 6) >> 2) & 1;
  }
  return result;
}
