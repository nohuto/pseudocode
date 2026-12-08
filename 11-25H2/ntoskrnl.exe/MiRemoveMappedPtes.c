/*
 * XREFs of MiRemoveMappedPtes
 * Callers:
 *     MiRemoveFromSystemSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 *     MiDecommitPages
 *     MiDecrementLargeSubsections
 *     MiLocateSubsectionNode
 *     MiOffsetToProtos
 *     MiRemoveViewsFromSection
 *     MiReturnCommit
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiRemoveMappedPtes(__int64 a1, __int64 a2)
{
  __int64 *v2; // r14
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // r12
  __int64 v6; // r15
  int v7; // ebp
  ULONG_PTR v8; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rbx
  _BOOL8 v12; // rbp
  KIRQL v13; // r15
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  _DWORD *SubsectionNode; // rax
  _OWORD v17[3]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v18; // [rsp+70h] [rbp-48h]
  unsigned __int64 v19; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+10h]
  __int64 v21; // [rsp+D0h] [rbp+18h]

  v20 = a2;
  v2 = *(__int64 **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 88);
  v19 = 0LL;
  memset(v17, 0, sizeof(v17));
  v6 = v3 >> 12;
  v7 = *(_DWORD *)(a1 + 56);
  v18 = 0LL;
  v8 = *v2;
  v21 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(*v2 + 60) & 0x3FF));
  if ( (*(_DWORD *)(v8 + 56) & 0x20) != 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 24) << 12;
    v2 = (__int64 *)MiOffsetToProtos(v8, v9, &v19);
    v10 = v6 + v19;
  }
  if ( (v7 & 0x18) == 0x18 )
  {
    MiDecommitPages(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v6, v8, 0LL, 0LL, 16, 0LL, (__int64)v17);
  }
  else
  {
    SubsectionNode = MiLocateSubsectionNode(v8, v9 + (v6 << 12) - 1, 0);
    MiDecrementLargeSubsections(v2, (__int64)SubsectionNode);
  }
  if ( (*(_DWORD *)(v8 + 56) & 0x20) != 0 )
  {
    v2 = 0LL;
    if ( (*(_DWORD *)(a1 + 56) & 4) != 0 )
    {
      MiReturnCrossPartitionControlAreaCharges(v8);
    }
  }
  v11 = 0LL;
  v12 = *(_QWORD *)(v8 + 64) != 0LL;
  v13 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 72));
  if ( v2 )
  {
    v11 = MiRemoveViewsFromSection(v2, v10, (*(_DWORD *)(a1 + 56) & 4) != 0 ? 24 : 4);
  }
  --*(_QWORD *)(v8 + 48);
  --*(_QWORD *)(v8 + 40);
  MiCheckControlArea(v8, v13);
  v14 = *(_QWORD *)(a1 + 40);
  if ( v14 )
  {
    v15 = v14 - *((_QWORD *)&v17[0] + 1);
    if ( !*((_QWORD *)&v17[0] + 1) )
    {
      v15 = *(_QWORD *)(a1 + 40);
    }
    if ( v15 )
    {
      MiReturnCommit(*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v20 + 174)), v15, 0);
    }
  }
  if ( v11 )
  {
    MiReturnCrossPartitionSectionCharges(v21, v12, v11);
  }
}
