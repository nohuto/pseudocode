/*
 * XREFs of ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 * Callers:
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z
 *     ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z
 *     ?ULongLongSub@@YAJ_K0PEA_K@Z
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
  {
    return v2;
  }
  v5 = (unsigned int)v11;
  if ( (unsigned int)v11 < 0x493E0 )
  {
    return (unsigned int)CSlideshowWorker::_RoundNextTick(this, v11);
  }
  v11 = 0LL;
  LastTickTime = CSlideshowSettings::GetLastTickTime(v3, &v11);
  v7 = v11;
  v12 = 0LL;
  if ( LastTickTime < 0 )
  {
    v7 = 0LL;
  }
  if ( (int)CSlideshowWorker::s_GetCurrentSystemTime((_FILETIME *)&v12) < 0 )
  {
    return v2;
  }
  v8 = 0LL;
  v11 = 0LL;
  if ( v12 <= v7 )
  {
    goto LABEL_11;
  }
  Interval = ULongLongSub(v12, v7, &v11);
  if ( Interval < 0 )
  {
    v8 = v11;
LABEL_11:
    v9 = 10;
    if ( Interval < 0 )
    {
      return v2;
    }
    goto LABEL_12;
  }
  v9 = 10;
  v8 = v11 / 0x2710;
LABEL_12:
  if ( v5 <= v8 )
  {
    return v9;
  }
  if ( v8 <= 0xFFFFFFFF && (unsigned int)v5 >= (unsigned int)v8 )
  {
    return (unsigned int)CSlideshowWorker::_RoundNextTick(this, (int)v5 - (int)v8);
  }
  return v2;
}
