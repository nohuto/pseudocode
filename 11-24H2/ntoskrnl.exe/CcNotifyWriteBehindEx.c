/*
 * XREFs of CcNotifyWriteBehindEx
 * Callers:
 *     MiFlushAllPagesWorker
 *     MiObtainFreePages
 * Callees:
 *     CcNotifyWriteBehindInternal
 */

char __fastcall CcNotifyWriteBehindEx(int a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 8);
  if ( v3 )
  {
    LOBYTE(a1) = CcNotifyWriteBehindInternal(v3, a1);
  }
  return a1;
}
