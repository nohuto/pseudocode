/*
 * XREFs of RtlpHpVsSlotFreeList
 * Callers:
 *     RtlpHpFreeHeap
 *     RtlpHpReallocMove
 *     RtlpHpSegFreeInternal
 *     RtlpHpTagFreeHeap
 *     RtlpHpVsSlotCompact
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsSlotFreeInternal
 *     RtlpHpVsSubsegmentFree
 *     RtlReleaseSRWLockExclusive
 */

__int64 **__fastcall RtlpHpVsSlotFreeList(__int64 a1, _RTL_SRWLOCK *a2, _QWORD *a3)
{
  bool v3; // zf
  unsigned __int64 v7; // r8
  __int64 **v8; // rax
  __int64 **result; // rax
  __int64 *v10; // rax
  __int64 **v11; // rcx
  __int64 *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 **v13; // [rsp+28h] [rbp-28h]
  PRTL_SRWLOCK SRWLock[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]

  v3 = (*(_BYTE *)(a1 + 5) & 1) == 0;
  v15 = 0LL;
  v13 = &v12;
  v12 = (__int64 *)&v12;
  *(_OWORD *)SRWLock = 0LL;
  if ( v3 )
  {
    SRWLock[1] = a2 + 1;
    RtlAcquireSRWLockExclusive(a2 + 1);
  }
  do
  {
    v7 = (unsigned __int64)(a3 - 2);
    a3 = (_QWORD *)*a3;
    v8 = (__int64 **)RtlpHpVsSlotFreeInternal(a1, (__int64)a2, v7, (__int64)SRWLock);
    if ( v8 )
    {
      v11 = v13;
      if ( *v13 != (__int64 *)&v12 )
      {
LABEL_13:
        __fastfail(3u);
      }
      v8[1] = (__int64 *)v13;
      *v8 = (__int64 *)&v12;
      *v11 = (__int64 *)v8;
      v13 = v8;
    }
  }
  while ( a3 );
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlReleaseSRWLockExclusive(SRWLock[1]);
  }
  while ( 1 )
  {
    result = &v12;
    if ( v12 == (__int64 *)&v12 )
    {
      return result;
    }
    if ( (__int64 **)v12[1] != &v12 )
    {
      goto LABEL_13;
    }
    v10 = (__int64 *)*v12;
    if ( *(__int64 **)(*v12 + 8) != v12 )
    {
      goto LABEL_13;
    }
    v12 = (__int64 *)*v12;
    v10[1] = (__int64)&v12;
    RtlpHpVsSubsegmentFree(a1);
  }
}
