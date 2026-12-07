/*
 * XREFs of PopUnregisterCoolingNotification
 * Callers:
 *     PopCleanCoolingExtension
 *     PopCoolingExtensionPnpNotification
 * Callees:
 *     PnpUnregisterPlugPlayNotification
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PopUnregisterCoolingNotification(__int64 a1)
{
  void *v2; // rsi
  __int64 result; // rax

  PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 32));
  v2 = *(void **)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  result = PopReleaseRwLock((signed __int64 *)(a1 + 32));
  if ( v2 )
  {
    return PnpUnregisterPlugPlayNotification(v2, 1);
  }
  return result;
}
