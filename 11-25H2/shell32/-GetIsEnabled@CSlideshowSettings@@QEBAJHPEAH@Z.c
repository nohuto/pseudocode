/*
 * XREFs of ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1801013B8
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180598480 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180598A50 (-LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180101B3C (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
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
