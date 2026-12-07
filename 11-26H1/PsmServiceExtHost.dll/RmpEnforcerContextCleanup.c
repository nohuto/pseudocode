/*
 * XREFs of ?RmpEnforcerContextCleanup@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RmpEnforcerContextCleanup(struct _RM_SERVICE_GLOBALS *a1)
{
  __int64 v2; // rcx
  _TP_TIMER *v3; // rcx
  _TP_TIMER *v4; // rcx
  _TP_TIMER *v5; // rcx
  _TP_TIMER *v6; // rcx

  v2 = *((_QWORD *)a1 + 5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (_TP_TIMER *)*((_QWORD *)a1 + 6);
  if ( v3 )
  {
    TpReleaseTimer(v3);
  }
  v4 = (_TP_TIMER *)*((_QWORD *)a1 + 16);
  if ( v4 )
  {
    TpReleaseTimer(v4);
  }
  v5 = (_TP_TIMER *)*((_QWORD *)a1 + 20);
  if ( v5 )
  {
    TpReleaseTimer(v5);
  }
  v6 = (_TP_TIMER *)*((_QWORD *)a1 + 24);
  if ( v6 )
  {
    TpReleaseTimer(v6);
  }
}
