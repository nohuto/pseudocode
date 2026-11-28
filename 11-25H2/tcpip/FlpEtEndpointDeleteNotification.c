/*
 * XREFs of FlpEtEndpointDeleteNotification @ 0x140106530
 * Callers:
 *     <none>
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x1401065D8 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtEndpointDeleteNotification(volatile signed __int32 *a1)
{
  KIRQL v2; // al
  __int64 *v3; // rdx
  __int64 **v4; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( (a1[8] & 1) == 0 )
  {
    v3 = *(__int64 **)a1;
    if ( *(volatile signed __int32 **)(*(_QWORD *)a1 + 8LL) != a1
      || (v4 = (__int64 **)*((_QWORD *)a1 + 1), *v4 != (__int64 *)a1) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    v3[1] = (__int64)v4;
    _InterlockedDecrement(a1 + 8);
  }
  KeReleaseSpinLock(TeredoFilterSet, v2);
  return FlpEtDereferenceEndpoint(a1);
}
