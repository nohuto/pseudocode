/*
 * XREFs of HalpDmaFindAdapterByDeviceObject
 * Callers:
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall HalpDmaFindAdapterByDeviceObject(__int64 a1)
{
  __int64 *v1; // rbx
  KIRQL v4; // bp
  __int64 *i; // rax
  __int64 *v6; // rsi

  v1 = 0LL;
  if ( !a1 )
  {
    return 0LL;
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&HalpDmaAdapterListLock);
  for ( i = (__int64 *)HalpDmaAdapterList; i != &HalpDmaAdapterList; i = (__int64 *)*i )
  {
    v6 = i - 58;
    if ( i[8] == a1 )
    {
      if ( ObReferenceObjectSafeWithTag(i - 58, 'tlfD') )
      {
        v1 = v6;
      }
      break;
    }
  }
  KeReleaseSpinLock(&HalpDmaAdapterListLock, v4);
  return v1;
}
