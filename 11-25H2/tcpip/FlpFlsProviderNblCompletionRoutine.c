/*
 * XREFs of FlpFlsProviderNblCompletionRoutine @ 0x1401A1CA0
 * Callers:
 *     <none>
 * Callees:
 *     FlpFreeCloneNbls @ 0x1401A1CF4 (FlpFreeCloneNbls.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpFlsProviderNblCompletionRoutine(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  char v5; // si
  void (*v7)(void); // rax

  v4 = *(_QWORD *)(a1 + 88);
  v5 = a3;
  v7 = *(void (**)(void))(*(_QWORD *)(v4 + 72) + 24LL);
  if ( v7 )
    v7();
  LOBYTE(a4) = v5;
  LOBYTE(a3) = 1;
  return FlpFreeCloneNbls(v4, a1, a3, a4);
}
