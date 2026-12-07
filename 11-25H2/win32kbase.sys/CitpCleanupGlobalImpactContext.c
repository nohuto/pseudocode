/*
 * XREFs of ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 * Callers:
 *     ?CitpCleanup@@YAXXZ
 *     ?CitpContextUserLogon@@YAJPEAU_CIT_IMPACT_CONTEXT@@PEBU_LUID@@@Z
 *     ?CitpLogoff@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 * Callees:
 *     ?CitpContextCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     GreDeleteFastMutex
 */

void __fastcall CitpCleanupGlobalImpactContext(struct _CIT_IMPACT_CONTEXT **a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // r8
  struct _CIT_IMPACT_CONTEXT *v6; // rcx

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20088);
  v6 = *(struct _CIT_IMPACT_CONTEXT **)(v4 + 32);
  if ( v6 )
  {
    CitpContextCleanup(v6, v3, v5);
    GreDeleteFastMutex(*(char **)(v4 + 32));
    *(_QWORD *)(v4 + 32) = 0LL;
  }
  *a1 = 0LL;
}
