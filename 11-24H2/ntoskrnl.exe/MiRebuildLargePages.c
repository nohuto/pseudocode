/*
 * XREFs of MiRebuildLargePages
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetNodeStandbyPageCount
 *     MiNodeFreeZeroPages
 *     MiRebuildLargePage
 *     PsDereferencePartition
 */

void __fastcall MiRebuildLargePages(ULONG_PTR BugCheckParameter2)
{
  __int64 v1; // r13
  unsigned __int64 v2; // r15
  char v4; // bp
  unsigned __int64 v5; // rdi
  unsigned __int8 CurrentIrql; // si
  char v7; // r8
  unsigned __int64 v8; // r14
  LONG *v9; // r14
  __int64 *v10; // r9
  __int64 v11; // r10
  __int64 *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int8 v16; // r12
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r14
  unsigned __int8 v19; // r13
  unsigned __int64 v20; // rsi
  __int64 v21; // rax
  unsigned __int64 v22; // r11
  unsigned __int8 v23; // r8
  __int64 NodeStandbyPageCount; // rax
  __int64 v25; // r11
  char v26; // r8
  unsigned __int64 v27; // rdx
  __int64 *v28; // rax
  unsigned __int64 v29; // rdi
  unsigned __int8 v30; // al
  unsigned __int8 v31; // [rsp+30h] [rbp-58h]
  unsigned __int64 v32; // [rsp+38h] [rbp-50h]
  char v33; // [rsp+90h] [rbp+8h]
  unsigned __int64 v34; // [rsp+98h] [rbp+10h]
  __int64 v35; // [rsp+A0h] [rbp+18h]
  unsigned __int8 v36; // [rsp+A8h] [rbp+20h]

  v1 = *(_QWORD *)(BugCheckParameter2 + 14984);
  v2 = 0LL;
  v36 = 0;
  v35 = v1;
  v4 = 8;
  v5 = 0xF51E5A7CD9A0EE3FuLL * ((__int64)(BugCheckParameter2 - *(_QWORD *)(v1 + 16)) >> 7);
  CurrentIrql = KeGetCurrentIrql();
  v31 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags != v36 )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(BugCheckParameter2 + 15228));
  v7 = *(_BYTE *)(BugCheckParameter2 + 5187);
  *(_BYTE *)(BugCheckParameter2 + 5185) = 2;
  v32 = *(_QWORD *)(BugCheckParameter2 + 14976);
  v33 = v7;
  v8 = v32 / 0xC8;
  if ( v32 / 0xC8 < (-(__int64)(v7 != 0) & 0xFFFFFFFFFFFFE100uLL) + 0x2000 )
  {
    goto LABEL_4;
  }
  v10 = MiPageSizes;
  v11 = 3LL;
  v12 = (__int64 *)(BugCheckParameter2 + 16);
  do
  {
    v13 = *(v12 - 1);
    v14 = *v12;
    v12 += 160;
    v15 = (v14 + v13) * *v10++;
    v2 += v15;
    --v11;
  }
  while ( v11 );
  if ( v2 >= v8 )
  {
    goto LABEL_26;
  }
  v16 = MmNumberOfChannels;
  v17 = 0LL;
  v18 = v8 - v2;
  v34 = 0LL;
  v19 = 0;
  if ( MmNumberOfChannels )
  {
    v20 = 0LL;
    do
    {
      v21 = MiNodeFreeZeroPages(BugCheckParameter2, v19, 0);
      v16 = MmNumberOfChannels;
      v20 += v21;
      ++v19;
    }
    while ( v19 < (unsigned __int8)MmNumberOfChannels );
    v34 = v20;
    v17 = v20;
    CurrentIrql = v31;
  }
  if ( v17 < v18 )
  {
    v1 = v35;
    if ( v2 >= 0x400 )
    {
      goto LABEL_26;
    }
    v22 = 0LL;
    v23 = 0;
    if ( v16 )
    {
      do
      {
        NodeStandbyPageCount = MiGetNodeStandbyPageCount(v35, v5, v23);
        v22 = NodeStandbyPageCount + v25;
        v23 = v26 + 1;
      }
      while ( v23 < v16 );
      v17 = v34;
    }
    v27 = v32 < 0x5000A ? 0x8000LL : v32 / 0xA;
    if ( v22 <= v27 || (v34 = (v22 - v27) / 0xC8 + v17, v34 < v18) )
    {
LABEL_26:
      v2 = 0LL;
LABEL_4:
      v9 = (LONG *)(BugCheckParameter2 + 15228);
      goto LABEL_5;
    }
  }
  *(_BYTE *)(BugCheckParameter2 + 5187) = 0;
  v28 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
  v2 = (unsigned __int64)v28;
  if ( v28 )
  {
    *((_BYTE *)v28 + 10) = 1;
  }
  v9 = (LONG *)(BugCheckParameter2 + 15228);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(BugCheckParameter2 + 15228));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v1 = v35;
  v29 = MiRebuildLargePage(v35, v5, 2u, v34, 0);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(BugCheckParameter2 + 15228));
  if ( !v29 )
  {
    if ( v33 )
    {
      *(_BYTE *)(BugCheckParameter2 + 5187) = 1;
    }
    v30 = *(_BYTE *)(BugCheckParameter2 + 5186);
    if ( v30 >= 0x80u )
    {
      v4 = -1;
    }
    else
    {
      v4 = 2 * v30;
    }
  }
LABEL_5:
  *(_BYTE *)(BugCheckParameter2 + 5186) = v4;
  *(_BYTE *)(BugCheckParameter2 + 5184) = v4;
  *(_BYTE *)(BugCheckParameter2 + 5185) = 0;
  ExReleaseSpinLockExclusiveFromDpcLevel(v9);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v2 )
  {
    KeAbPostRelease(BugCheckParameter2);
  }
  PsDereferencePartition(*(_QWORD *)(v1 + 184), 1884056909LL);
}
