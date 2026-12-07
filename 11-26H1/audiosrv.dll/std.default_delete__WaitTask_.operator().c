/*
 * XREFs of ??R?$default_delete@U_WaitTask@@@std@@QEBAXPEAU_WaitTask@@@Z
 * Callers:
 *     ??1?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@std@@QEAA@XZ
 *     ??1AudioEffectsWatcher@@UEAA@XZ
 *     ??1AudioModeEffectsWatcher@@UEAA@XZ
 *     ??1CAudioStream@@UEAA@XZ
 *     ??1CSharedStreamGroupProxy@@MEAA@XZ
 *     ?QueueWaitItemInternal@CSerialWorkQueue@@AEAAJPEAXP6AXPEAU_TP_CALLBACK_INSTANCE@@0PEAU_TP_WAIT@@J@ZV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@5@@Z
 * Callees:
 *     ??1_WaitTask@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<_WaitTask>::operator()(__int64 a1, PTP_WAIT *a2)
{
  if ( a2 )
  {
    _WaitTask::~_WaitTask(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x28);
  }
}
