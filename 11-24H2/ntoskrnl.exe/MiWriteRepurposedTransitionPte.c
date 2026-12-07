/*
 * XREFs of MiWriteRepurposedTransitionPte
 * Callers:
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 *     MiPteInShadowRange
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

ULONG_PTR __fastcall MiWriteRepurposedTransitionPte(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rsi
  int v6; // edi
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  ULONG_PTR result; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  v11 = a2;
  v7 = v4 + (v5 & 0xFFF);
  if ( MiPteInShadowRange(v7) )
  {
    v9 = MiSanitizeShadowPxe(v8, (__int64)&v11);
    a2 = v11;
    v6 = v9;
  }
  *(_QWORD *)v7 = a2;
  if ( v6 )
  {
    MiWritePteShadow(v7, a2);
  }
  result = CLFS_LSN_NULL_EXT;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  *(_QWORD *)(((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  return result;
}
