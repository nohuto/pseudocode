/*
 * XREFs of ?reset@?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@std@@QEAAXPEAU_WaitTask@@@Z
 * Callers:
 *     ??$?4U?$default_delete@U_WaitTask@@@std@@$0A@@?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1AudioEffectsWatcher@@UEAA@XZ
 *     ??1AudioModeEffectsWatcher@@UEAA@XZ
 *     ??1CAudioStream@@UEAA@XZ
 * Callees:
 *     ??1_WaitTask@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<_WaitTask>::reset(PTP_WAIT **a1, PTP_WAIT *a2)
{
  PTP_WAIT *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    _WaitTask::~_WaitTask(v2);
    operator delete(v2, (const struct std::nothrow_t *)0x28);
  }
}
