/*
 * XREFs of MiDeleteEmptySubsections
 * Callers:
 *     MiDeleteMoreUnusedSegments
 *     MiSegmentDereferenceWorker
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeShouldYieldProcessor
 *     memset_0
 *     MiDeleteEmptySubsectionProtoPool
 *     MiReleaseSpinLockExclusive
 *     MiUnlinkUnusedSubsection
 *     MiUpdateSystemProtoPtesTree
 */

void __fastcall MiDeleteEmptySubsections(__int64 a1)
{
  LONG *v2; // rbx
  _QWORD **v3; // rdi
  char v4; // r12
  KIRQL v5; // al
  _QWORD *v6; // r15
  unsigned __int8 v7; // r14
  __int64 *v8; // rsi
  __int64 v9; // r13
  LONG *v10; // r13
  LONG *v11; // rcx
  int v12; // [rsp+28h] [rbp-59h] BYREF
  int v13; // [rsp+2Ch] [rbp-55h]
  _QWORD v14[17]; // [rsp+30h] [rbp-51h] BYREF

  memset_0(v14, 0, 0x80uLL);
  v13 = 0;
  v2 = (LONG *)(a1 + 1728);
  v12 = 0;
  v3 = (_QWORD **)(a1 + 2128);
LABEL_2:
  v4 = 0;
  v5 = ExAcquireSpinLockExclusive(v2);
  v6 = *v3;
  v7 = v5;
  while ( v6 != v3 )
  {
    v8 = v6 - 11;
    ++v4;
    v9 = *(v6 - 11);
    v6 = (_QWORD *)*v6;
    v10 = (LONG *)(v9 + 72);
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(v10) )
    {
      if ( (v8[4] & 0x80000) != 0 )
      {
        v14[v12++] = v8[1];
        MiUpdateSystemProtoPtesTree((__int64)(v8 + 15), 2);
        v8[1] = 0LL;
        MiUnlinkUnusedSubsection(v8);
      }
      if ( v12 == 16 || (v4 & 0xF) == 0 && ((*v2 & 0x40000000) != 0 || KeShouldYieldProcessor()) )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v2);
        v11 = v10;
        goto LABEL_9;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(v10);
    }
    else if ( v12 || (v4 & 0xF) == 0 && ((*v2 & 0x40000000) != 0 || KeShouldYieldProcessor()) )
    {
LABEL_8:
      v11 = v2;
LABEL_9:
      MiReleaseSpinLockExclusive(v11, v7);
      MiDeleteEmptySubsectionProtoPool(&v12);
      goto LABEL_2;
    }
  }
  if ( *v3 != v3 )
  {
    goto LABEL_8;
  }
  *(_QWORD *)(a1 + 1808) = 0LL;
  MiReleaseSpinLockExclusive(v2, v7);
  if ( v12 )
  {
    v13 = 1;
    MiDeleteEmptySubsectionProtoPool(&v12);
  }
}
