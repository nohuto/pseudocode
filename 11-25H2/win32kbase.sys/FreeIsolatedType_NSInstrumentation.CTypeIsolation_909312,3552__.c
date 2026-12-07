/*
 * XREFs of ??$FreeIsolatedType@V?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 * Callees:
 *     ?Free@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CTypeIsolation<909312,3552>>(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v5; // rcx

  v5 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 4272LL) + 48LL);
  if ( v5 )
  {
    NSInstrumentation::CTypeIsolation<909312,3552>::Free(v5, a1);
  }
}
