/*
 * XREFs of ?s_UpdateHMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CImmersiveMonitorManager::s_UpdateHMonitorCallback(RECT *p, HMONITOR pData)
{
  tagMONITORINFO mi; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  mi.cbSize = 104;
  if ( GetMonitorInfoW(pData, &mi) && EqualRect(&mi.rcMonitor, p + 3) )
  {
    if ( *(HMONITOR *)&p->left != pData )
    {
      *(_QWORD *)&p->left = pData;
      p[2].top |= 2u;
      p[2].right |= 8u;
    }
    if ( !EqualRect(&mi.rcWork, p + 4) )
    {
      p[4] = mi.rcWork;
      p[2].top |= 2u;
      p[2].right |= 0x10u;
    }
    SystemParametersInfoW(0xA3u, 1u, &p[3], 0);
  }
  return 1LL;
}
