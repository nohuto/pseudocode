/*
 * XREFs of HalpDmaFindAdapterByDeviceId
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 * Callees:
 *     IidAreIdsStrictlyEqual
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall HalpDmaFindAdapterByDeviceId(__int64 a1)
{
  __int64 *v1; // rbx
  KIRQL v4; // al
  __int64 *v5; // r11
  KIRQL v6; // bp
  __int64 *v7; // rsi
  int *v8; // rcx

  v1 = 0LL;
  if ( !a1 )
  {
    return 0LL;
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&HalpDmaAdapterListLock);
  v5 = (__int64 *)qword_140FC4268;
  v6 = v4;
  while ( v5 != &HalpDmaAdapterList )
  {
    v7 = v5 - 58;
    v8 = (int *)v5[9];
    if ( v8 && IidAreIdsStrictlyEqual(v8, a1) )
    {
      if ( ObReferenceObjectSafeWithTag(v7, 'tlfD') )
      {
        v1 = v7;
      }
      break;
    }
    v5 = (__int64 *)v5[1];
  }
  KeReleaseSpinLock(&HalpDmaAdapterListLock, v6);
  return v1;
}
