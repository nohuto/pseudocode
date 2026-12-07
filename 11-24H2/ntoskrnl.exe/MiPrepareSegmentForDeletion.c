/*
 * XREFs of MiPrepareSegmentForDeletion
 * Callers:
 *     MiSegmentDelete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiDrainControlAreaWrites
 *     MiIncrementSubsectionViewCount
 *     MiReleaseSpinLockExclusive
 *     MiRemoveUnusedSegment
 */

__int64 *__fastcall MiPrepareSegmentForDeletion(__int64 a1)
{
  int v1; // eax
  __int64 *v3; // rbx
  _DWORD *v4; // rbp
  KIRQL v5; // r14
  __int64 **v6; // rdi
  __int64 *v7; // rsi
  __int64 *v8; // rcx
  __int64 *v10; // rdx

  v1 = *(_DWORD *)(a1 + 56);
  if ( (v1 & 0x80u) == 0 || (v1 & 0x20) != 0 )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = (__int64 *)(a1 + 128);
  }
  v4 = (_DWORD *)(a1 + 72);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  MiDrainControlAreaWrites(a1, v5);
  MiRemoveUnusedSegment(a1);
  v6 = (__int64 **)(a1 + 80);
  v7 = 0LL;
  v8 = *v6;
  if ( *v6 )
  {
    do
    {
      v10 = (__int64 *)*v8;
      if ( (v8[1] & 1) != 0 )
      {
        *v8 = (__int64)v7;
        v7 = v8;
        *v6 = v10;
      }
      else
      {
        v6 = (__int64 **)v8;
      }
      v8 = v10;
    }
    while ( v10 );
  }
  while ( v3 )
  {
    MiIncrementSubsectionViewCount(v3, 0);
    v3 = (__int64 *)v3[2];
  }
  MiReleaseSpinLockExclusive(v4, v5);
  return v7;
}
