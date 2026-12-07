/*
 * XREFs of MiMirrorZeroFreeListsCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiMirrorAddPagesToBrownList
 *     MiMirrorOmitPagesFromCopy
 *     MiUpdateLargePageCandidates
 *     MiUpdateLargePageCandidateValue
 */

__int64 __fastcall MiMirrorZeroFreeListsCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // r15d
  __int64 v5; // rsi
  int v6; // r14d
  __int64 *v7; // r13
  __int64 v8; // r12
  unsigned __int8 CurrentIrql; // bp
  LONG *v10; // rbx
  unsigned __int64 v11; // rax
  _QWORD *v12; // rdi
  bool v13; // zf
  __int64 v15; // [rsp+30h] [rbp-58h]
  char v16; // [rsp+90h] [rbp+8h]
  LONG *v17; // [rsp+98h] [rbp+10h]
  unsigned __int64 v18; // [rsp+A0h] [rbp+18h]
  int v19; // [rsp+A8h] [rbp+20h]

  v19 = a4;
  v4 = a4;
  v5 = *(_WORD *)(a3 + 10) & 3;
  v6 = *(_DWORD *)(a1 + 8);
  v7 = *(__int64 **)a1;
  v15 = *(_QWORD *)(a2 + 14984);
  if ( v6 )
  {
    v8 = *v7;
  }
  else
  {
    v8 = 0LL;
  }
  CurrentIrql = 17;
  v18 = MiPageSizes[v5];
  v16 = 17;
  if ( a4 )
  {
    v10 = (LONG *)(a3 + 32);
    v17 = (LONG *)(a3 + 32);
    do
    {
      if ( !v6 )
      {
        CurrentIrql = KeGetCurrentIrql();
        v16 = CurrentIrql;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
        }
        ExAcquireSpinLockExclusiveAtDpcLevel(v10);
      }
      v11 = *((_QWORD *)v10 - 2);
      if ( v11 != 0x3FFFFFFFFFLL )
      {
        do
        {
          v12 = (_QWORD *)(48 * v11 - 0x220000000000LL);
          if ( v6 )
          {
            MiMirrorOmitPagesFromCopy(v8, v11, v18);
          }
          else if ( v7 )
          {
            MiMirrorAddPagesToBrownList(v11, v18);
          }
          else if ( (_DWORD)v5 == 3 )
          {
            MiUpdateLargePageCandidateValue(v15, v11, 3, 1, 0LL);
          }
          else
          {
            MiUpdateLargePageCandidates(v11, v5, 1LL);
          }
          v11 = *v12 & 0xFFFFFFFFFFLL;
        }
        while ( v11 != 0x3FFFFFFFFFLL );
        v10 = v17;
        CurrentIrql = v16;
        v4 = v19;
      }
      if ( !v6 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v10);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      v10 += 22;
      v13 = v4-- == 1;
      v17 = v10;
      v19 = v4;
    }
    while ( !v13 );
  }
  return 1LL;
}
