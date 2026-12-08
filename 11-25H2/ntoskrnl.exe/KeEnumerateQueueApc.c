/*
 * XREFs of KeEnumerateQueueApc
 * Callers:
 *     DbgkpLkmdSnapThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 */

__int64 __fastcall KeEnumerateQueueApc(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  char v4; // bl
  char v7; // bp
  _QWORD **v8; // r14
  _QWORD *i; // rsi
  unsigned __int8 v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v11 = 0;
  if ( a4 )
  {
    v4 = *a4;
    v7 = *a4;
  }
  else
  {
    v7 = 1;
  }
  KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)a1, &v11);
  do
  {
    v8 = (_QWORD **)(a1 + 16LL * v4 + 152);
    for ( i = *v8; i != v8; i = (_QWORD *)*i )
    {
      guard_dispatch_icall_no_overrides((__int64)(i - 2), 88LL, a3);
    }
    ++v4;
  }
  while ( v4 <= v7 );
  return KiReleaseThreadLockLowerIrql((struct _KTHREAD *)a1, v11);
}
