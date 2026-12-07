/*
 * XREFs of ?StartControllerWatcher@CServiceModule@@QEAA_NXZ
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z
 *     ?StartMonitoring@ControllerDetector@@QEAAJPEAX@Z
 */

bool __fastcall CServiceModule::StartControllerWatcher(CServiceModule *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  ControllerDetector *v4; // rdx
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rcx
  ControllerDetector *v7; // rdx

  if ( !*((_QWORD *)this + 22) )
  {
    *((_QWORD *)this + 22) = CreateEventW(0LL, 1, 0, 0LL);
  }
  v2 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
  }
  v4 = (ControllerDetector *)*((_QWORD *)this + 82);
  *((_QWORD *)this + 82) = v2;
  if ( v4 )
  {
    std::default_delete<ControllerDetector>::operator()(v3, v4);
  }
  v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 82);
  if ( v5 )
  {
    if ( (int)ControllerDetector::StartMonitoring(v5, *((void **)this + 22)) < 0 )
    {
      v7 = (ControllerDetector *)*((_QWORD *)this + 82);
      *((_QWORD *)this + 82) = 0LL;
      if ( v7 )
      {
        std::default_delete<ControllerDetector>::operator()(v6, v7);
      }
    }
  }
  return *((_QWORD *)this + 82) != 0LL;
}
