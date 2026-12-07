/*
 * XREFs of RtlpOptimizeSRWLockList
 * Callers:
 *     RtlpAcquireSRWLockSharedContended
 *     RtlpQueueWaitBlockToSRWLock
 * Callees:
 *     ZwAlertThreadByThreadIdEx
 */

int __fastcall RtlpOptimizeSRWLockList(volatile signed __int64 *a1, signed __int64 a2)
{
  _QWORD *v3; // r8
  bool v4; // zf
  void *v5; // rax
  _RTL_SRWLOCK *v6; // rdi
  _QWORD *v7; // r10
  __int64 v8; // rcx
  __int64 v9; // rax
  signed __int64 v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax

  while ( (a2 & 1) != 0 )
  {
    v3 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( !*(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) )
    {
      do
      {
        v12 = v3;
        v3 = (_QWORD *)*v3;
        v3[2] = v12;
        v13 = v3[1];
      }
      while ( !v13 );
      if ( v3 != (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v13;
      }
    }
    v5 = (void *)_InterlockedCompareExchange64(a1, a2 - 4, a2);
    v4 = a2 == (_QWORD)v5;
    a2 = (signed __int64)v5;
    if ( v4 )
    {
      return (int)v5;
    }
  }
  v6 = (_RTL_SRWLOCK *)a1;
  while ( 1 )
  {
    while ( (a2 & 1) != 0 )
    {
      v5 = (void *)_InterlockedCompareExchange64(a1, a2 - 4, a2);
      v4 = a2 == (_QWORD)v5;
      a2 = (signed __int64)v5;
      if ( v4 )
      {
        return (int)v5;
      }
    }
    v7 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL);
    v8 = *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
    if ( !v8 )
    {
      do
      {
        v14 = v7;
        v7 = (_QWORD *)*v7;
        v7[2] = v14;
        v8 = v7[1];
      }
      while ( !v8 );
      if ( v7 != (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v8;
      }
    }
    if ( (*(_DWORD *)(v8 + 36) & 1) != 0 )
    {
      v9 = *(_QWORD *)(v8 + 16);
      if ( v9 )
      {
        break;
      }
    }
    v6 = 0LL;
    v10 = _InterlockedCompareExchange64(a1, 0LL, a2);
    v4 = a2 == v10;
    a2 = v10;
    if ( v4 )
    {
      goto LABEL_13;
    }
  }
  *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v9;
  *(_QWORD *)(v8 + 16) = 0LL;
  _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
  do
  {
LABEL_13:
    v11 = *(_QWORD *)(v8 + 16);
    v5 = *(void **)(v8 + 24);
    _interlockedbittestandset((volatile signed __int32 *)(v8 + 36), 2u);
    if ( !_interlockedbittestandreset((volatile signed __int32 *)(v8 + 36), 1u) )
    {
      LODWORD(v5) = ZwAlertThreadByThreadIdEx(v5, v6);
    }
    v8 = v11;
  }
  while ( v11 );
  return (int)v5;
}
