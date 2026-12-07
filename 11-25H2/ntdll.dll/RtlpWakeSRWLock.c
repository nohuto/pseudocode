/*
 * XREFs of RtlpWakeSRWLock
 * Callers:
 *     RtlConvertSRWLockExclusiveToShared
 * Callees:
 *     ZwAlertThreadByThreadIdEx
 */

int __fastcall RtlpWakeSRWLock(volatile signed __int64 *a1, signed __int64 a2, char a3)
{
  _RTL_SRWLOCK *v4; // rdi
  _QWORD *v5; // r9
  __int64 v6; // rcx
  signed __int64 v7; // rax
  __int64 v8; // rax
  bool v9; // zf
  signed __int64 v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax

  v4 = (_RTL_SRWLOCK *)a1;
  while ( 1 )
  {
    if ( !a3 )
    {
      while ( (a2 & 1) != 0 )
      {
        v7 = _InterlockedCompareExchange64(a1, a2 - 4, a2);
        v9 = a2 == v7;
        a2 = v7;
        if ( v9 )
        {
          return v7;
        }
      }
    }
    v5 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL);
    v6 = *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
    if ( !v6 )
    {
      do
      {
        v12 = v5;
        v5 = (_QWORD *)*v5;
        v5[2] = v12;
        v6 = v5[1];
      }
      while ( !v6 );
      if ( v5 != (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v6;
      }
    }
    LODWORD(v7) = *(_DWORD *)(v6 + 36);
    if ( (v7 & 1) != 0 )
    {
      if ( a3 )
      {
        _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
        return v7;
      }
      v8 = *(_QWORD *)(v6 + 16);
      if ( v8 )
      {
        break;
      }
    }
    v4 = 0LL;
    v10 = _InterlockedCompareExchange64(a1, a3 != 0 ? 0x11 : 0, a2);
    v9 = a2 == v10;
    a2 = v10;
    if ( v9 )
    {
      goto LABEL_13;
    }
  }
  *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v8;
  *(_QWORD *)(v6 + 16) = 0LL;
  _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
  do
  {
LABEL_13:
    v11 = *(_QWORD *)(v6 + 16);
    v7 = *(_QWORD *)(v6 + 24);
    _interlockedbittestandset((volatile signed __int32 *)(v6 + 36), 2u);
    if ( !_interlockedbittestandreset((volatile signed __int32 *)(v6 + 36), 1u) )
    {
      LODWORD(v7) = ZwAlertThreadByThreadIdEx((HANDLE)v7, v4);
    }
    v6 = v11;
  }
  while ( v11 );
  return v7;
}
