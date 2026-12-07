/*
 * XREFs of ?ResourceTimerSet@ModernResourceEnforcer@@QEAAJPEAX_KK@Z
 * Callers:
 *     ?HampHostUpdateQuiesceState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1@Z
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 *     ?RmpSystemResourceTimerSet@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@_KPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ModernResourceEnforcer::ResourceTimerSet(
        ModernResourceEnforcer *this,
        void *a2,
        __int64 a3,
        unsigned int a4)
{
  return (*((__int64 (__fastcall **)(void *, __int64, _QWORD))this + 23))(a2, a3, a4);
}
