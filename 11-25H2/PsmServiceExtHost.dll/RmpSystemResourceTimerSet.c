/*
 * XREFs of ?RmpSystemResourceTimerSet@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@_KPEAX@Z
 * Callers:
 *     ?HampHostCheckUpdateEnforcementSettings@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ENFORCEMENT_SETTINGS_CONTEXT@@@Z
 * Callees:
 *     ?ResourceTimerSet@ModernResourceEnforcer@@QEAAJPEAX_KK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RmpSystemResourceTimerSet(struct _RM_HAM_ACTIVITY_HOST *a1, __int64 a2, void *a3)
{
  __int64 v4; // r9
  ModernResourceEnforcer *v6; // rsi

  v4 = 48LL;
  if ( a1 )
  {
    v4 = (__int64)a1 - 16;
  }
  v6 = *(ModernResourceEnforcer **)(*(_QWORD *)v4 + 40LL);
  if ( (*((int (__fastcall **)(void *, __int64, _QWORD))v6 + 23))(a3, a2, 0LL) < 0 )
  {
    ModernResourceEnforcer::ResourceTimerSet(v6, a3, a2, 1u);
  }
}
