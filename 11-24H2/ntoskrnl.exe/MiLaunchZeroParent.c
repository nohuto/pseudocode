/*
 * XREFs of MiLaunchZeroParent
 * Callers:
 *     MiZeroInParallel
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiGetNextAffinityWalker
 *     PsReferencePartitionSafe
 */

char __fastcall MiLaunchZeroParent(__int64 a1)
{
  void (__fastcall *v2)(__int64); // rbp
  unsigned __int64 v3; // rdi
  bool v4; // zf
  int v5; // eax
  char result; // al
  __int64 v7; // rcx
  ULONG_PTR v8; // rcx
  _DWORD *v9; // rsi
  _QWORD *v10; // rcx

  if ( *(_DWORD *)(a1 + 32) )
  {
    v7 = *(_QWORD *)(a1 + 8);
    if ( v7 )
    {
      result = PsReferencePartitionSafe(v7);
      if ( !result )
      {
        return result;
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v2 = MiZeroHugeRangeWorker;
  v3 = a1 + ((unsigned __int64)*(unsigned int *)(a1 + 32) << 7) + 168;
  *(_QWORD *)(v3 + 32) = a1;
  *(_DWORD *)(v3 + 44) = -2;
  v4 = (*(_DWORD *)(a1 + 16) & 0x800) == 0;
  *(_QWORD *)(v3 + 24) = v3;
  if ( v4 )
  {
    v2 = MiZeroInParallelWorker;
  }
  *(_QWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 16) = v2;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x80u) != 0 || *(_DWORD *)(a1 + 96) )
  {
    v8 = *(_QWORD *)(a1 + 144);
    v9 = (_DWORD *)(v8 + 12);
    if ( ((v5 & 0x100) == 0 || !*v9 && *(_DWORD *)(v8 + 280)) && (int)MiGetNextAffinityWalker(v8, v3 + 40) >= 0 && !*v9 )
    {
      *(_DWORD *)(v3 + 44) = -1;
      v10 = *(_QWORD **)(a1 + 80);
      if ( v10 )
      {
        *(_QWORD *)(a1 + 80) = *v10;
      }
      *(_QWORD *)(v3 + 48) = v10;
    }
  }
  return guard_dispatch_icall_no_overrides(v3);
}
