/*
 * XREFs of ?StartControllerWatcher@CServiceModule@@QEAA_NXZ @ 0x18002568C
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180015C38 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??R?$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z @ 0x18001BA0C (--R-$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z.c)
 *     ?StartMonitoring@ControllerDetector@@QEAAJPEAX@Z @ 0x180036064 (-StartMonitoring@ControllerDetector@@QEAAJPEAX@Z.c)
 */

bool __fastcall CServiceModule::StartControllerWatcher(CServiceModule *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  ControllerDetector *v4; // rdx
  ControllerDetector *v5; // rcx
  __int64 v6; // rcx
  ControllerDetector *v7; // rdx

  if ( !*((_QWORD *)this + 22) )
    *((_QWORD *)this + 22) = CreateEventW(0LL, 1, 0, 0LL);
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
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
    std::default_delete<ControllerDetector>::operator()(v3, v4);
  v5 = (ControllerDetector *)*((_QWORD *)this + 82);
  if ( v5 )
  {
    if ( (int)ControllerDetector::StartMonitoring(v5, *((void **)this + 22)) < 0 )
    {
      v7 = (ControllerDetector *)*((_QWORD *)this + 82);
      *((_QWORD *)this + 82) = 0LL;
      if ( v7 )
        std::default_delete<ControllerDetector>::operator()(v6, v7);
    }
  }
  return *((_QWORD *)this + 82) != 0LL;
}
