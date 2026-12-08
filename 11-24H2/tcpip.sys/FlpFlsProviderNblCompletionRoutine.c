/*
 * XREFs of FlpFlsProviderNblCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FlpFreeCloneNbls
 */

void __fastcall FlpFlsProviderNblCompletionRoutine(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  void (__fastcall *v6)(__int64, __int64); // rax

  v3 = *(_QWORD *)(a1 + 88);
  v6 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v3 + 72) + 24LL);
  if ( v6 )
  {
    v6(a1, a2);
  }
  FlpFreeCloneNbls(v3, a1, 1, a3);
}
