/*
 * XREFs of RtlRcuReadLock
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpRcuCurrentThreadData
 */

void RtlRcuReadLock(PRTL_RCU_STATE State, PRTL_RCU_COOKIE Cookie)
{
  _QWORD *v4; // rax
  signed __int32 v5[10]; // [rsp+0h] [rbp-28h] BYREF

  v4 = RtlpRcuCurrentThreadData((__int64)State, 1);
  *Cookie = (ULONG_PTR)v4;
  if ( v4 )
  {
    if ( ++*v4 == 1LL )
    {
      v4[2] = *((_QWORD *)State + 2) & 0xFFFFFFFFFFFFFFFEuLL;
      _InterlockedOr(v5, 0);
    }
    else if ( !*v4 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)State + 15);
  }
}
