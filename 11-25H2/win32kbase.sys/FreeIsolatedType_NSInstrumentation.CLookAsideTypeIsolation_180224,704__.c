/*
 * XREFs of ??$FreeIsolatedType@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     SURFACE_Allocate
 * Callees:
 *     memset
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CLookAsideTypeIsolation<180224,704>>(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdi

  v5 = **(_QWORD **)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 4272LL);
  if ( v5 )
  {
    memset(a1, 0, 0x2C0uLL);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v5 + 48), a1);
  }
}
