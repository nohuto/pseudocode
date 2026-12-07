/*
 * XREFs of ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z
 * Callers:
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z
 *     ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z
 *     ?s_GetTimeAtMidnight@CSlideshowWorker@@CAJPEA_K@Z
 */

__int64 __fastcall CSlideshowWorker::_RoundNextTick(CSlideshowWorker *this, unsigned int a2)
{
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  if ( (*((_BYTE *)this + 48) & 4) == 0 )
  {
    v5 = 0LL;
    if ( (int)CSlideshowWorker::s_GetTimeAtMidnight((_FILETIME *)&v5) >= 0 )
    {
      v7 = 0LL;
      if ( (int)CSlideshowWorker::s_GetCurrentSystemTime((_FILETIME *)&v7) >= 0 )
      {
        v6 = 0;
        if ( (int)CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v6) >= 0 && v7 > v5 )
        {
          a2 -= (v7 - v5) / 0x2710 % v6;
          if ( a2 < 0xFA0 )
          {
            a2 += v6;
          }
        }
      }
    }
  }
  if ( !a2 )
  {
    return 10;
  }
  return a2;
}
