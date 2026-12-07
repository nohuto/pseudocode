/*
 * XREFs of MiLockHugePfnInternal
 * Callers:
 *     MiAddPartitionHugeRange
 *     MiDeleteVadAwePtes
 *     MiDereferenceHugeContext
 *     MiDereferenceIoHugeRange
 *     MiGetHugeBadRangeFromNode
 *     MiGetHugeRange
 *     MiGetPerfectColorHeadHugeRange
 *     MiGetSingleHugeRangeToZero
 *     MiHotRemoveHugeRange
 *     MiHugePurgeZeroList
 *     MiInitializeNewUltraHugeContext
 *     MiJoinHugeContext
 *     MiLockHugePfn
 *     MiLockMultipleZeroChunks
 *     MiSetHugeRangePartitionId
 *     MiValidateAndLockAweMapCountPage
 * Callees:
 *     KeYieldProcessorEx
 */

__int64 __fastcall MiLockHugePfnInternal(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  char v3; // si
  unsigned __int64 v4; // rbx
  signed __int32 v5; // edx
  bool v6; // zf
  signed __int32 v7; // eax
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  v1 = qword_140E30248;
  v2 = ((a1 - qword_140E30240) >> 3) & 0x3FFFFF;
  v3 = v2 & 0x1F;
  v4 = (unsigned __int64)(unsigned int)v2 >> 5;
LABEL_2:
  v5 = *(_DWORD *)(v1 + 4 * v4);
  do
  {
    if ( ((v5 >> v3) & 1) != 0 )
    {
      KeYieldProcessorEx(&v9);
      goto LABEL_2;
    }
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 4 * v4), v5 | (1 << v3), v5);
    v6 = v5 == v7;
    v5 = v7;
  }
  while ( !v6 );
  return 1LL;
}
