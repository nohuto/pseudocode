/*
 * XREFs of ?SetDelayedEvictionTimerScheduled@VIDMM_GLOBAL@@QEAAXJ@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_GLOBAL::SetDelayedEvictionTimerScheduled(VIDMM_GLOBAL *this)
{
  _InterlockedExchange((volatile __int32 *)this + 11218, 0);
}
