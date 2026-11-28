/*
 * XREFs of ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180588F14
 * Callers:
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180587ED0 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588630 (-LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588790 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588C20 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?ULongLongSub@@YAJ_K0PEA_K@Z @ 0x1801A390C (-ULongLongSub@@YAJ_K0PEA_K@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1801C0BBC (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x1805890A0 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z @ 0x1805892C4 (-s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z.c)
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z @ 0x18058A234 (-GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextTimerDuration(CSlideshowWorker *this)
{
  unsigned int v2; // ebx
  CSlideshowSettings *v3; // rcx
  int Interval; // esi
  unsigned __int64 v5; // rdi
  int LastTickTime; // eax
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rdx
  unsigned int v9; // ecx
  unsigned __int64 v11; // [rsp+50h] [rbp+30h] BYREF
  unsigned __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  v2 = 0;
  LODWORD(v11) = 0;
  Interval = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), (unsigned int *)&v11);
  if ( Interval < 0 )
    return v2;
  v5 = (unsigned int)v11;
  if ( (unsigned int)v11 < 0x493E0 )
    return CSlideshowWorker::_RoundNextTick(this, v11);
  v11 = 0LL;
  LastTickTime = CSlideshowSettings::GetLastTickTime(v3, &v11);
  v7 = v11;
  v12 = 0LL;
  if ( LastTickTime < 0 )
    v7 = 0LL;
  if ( (int)CSlideshowWorker::s_GetCurrentSystemTime(&v12) < 0 )
    return v2;
  v8 = 0LL;
  v11 = 0LL;
  if ( v12 <= v7 )
    goto LABEL_11;
  Interval = ULongLongSub(v12, v7, &v11);
  if ( Interval < 0 )
  {
    v8 = v11;
LABEL_11:
    v9 = 10;
    if ( Interval < 0 )
      return v2;
    goto LABEL_12;
  }
  v9 = 10;
  v8 = v11 / 0x2710;
LABEL_12:
  if ( v5 <= v8 )
    return v9;
  if ( v8 <= 0xFFFFFFFF && (unsigned int)v5 >= (unsigned int)v8 )
    return CSlideshowWorker::_RoundNextTick(this, v5 - v8);
  return v2;
}
