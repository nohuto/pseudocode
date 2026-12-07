/*
 * XREFs of RtlSparseArrayElementAllocate
 * Callers:
 *     RtlpHpVaMgrRangeCreate
 * Callees:
 *     memmove
 *     RtlpCSparseBitmapPageCommit
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void *__fastcall RtlSparseArrayElementAllocate(__int64 a1, __int64 a2, const void *a3)
{
  int v3; // edi
  __int64 v4; // rdx
  void *v6; // rbx
  _RTL_SRWLOCK *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_DWORD *)(a1 + 8);
  v4 = a2 << v3;
  *(_QWORD *)((char *)&v9 + 1) = 0LL;
  v6 = (void *)(v4 + *(_QWORD *)(a1 + 24));
  *(_QWORD *)&v9 = 0LL;
  v10 = 0LL;
  if ( (int)RtlpCSparseBitmapPageCommit(a1 + 16, (unsigned __int64)(8 * v4) >> 15, (__int64)&v10, &v9) < 0 )
  {
    return 0LL;
  }
  memmove(v6, a3, (unsigned int)(1 << v3));
  v7 = (_RTL_SRWLOCK *)(*((_QWORD *)&v10 + 1) + 24LL);
  if ( (_DWORD)v10 == 1 )
  {
    RtlReleaseSRWLockExclusive(v7);
  }
  else
  {
    RtlReleaseSRWLockShared(v7);
  }
  return v6;
}
