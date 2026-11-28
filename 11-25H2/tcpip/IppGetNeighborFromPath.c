/*
 * XREFs of IppGetNeighborFromPath @ 0x1400D9258
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1400CE6C8 (IppGetForwardInjectionParameters.c)
 *     IppSendRedirect @ 0x1400D8E6C (IppSendRedirect.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 * Callees:
 *     IppGetNeighborFromPathUnderLock @ 0x140043764 (IppGetNeighborFromPathUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 */

__int64 __fastcall IppGetNeighborFromPath(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 NeighborFromPathUnderLock; // rbx
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  v7 = 0;
  v6 = 0;
  v3 = **(_QWORD **)(v1 + 8);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v3 + 832), &v7, &v6);
  NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock((__int64)a1);
  RtlReleaseScalableReadLock(v3 + 832, v7, v6);
  return NeighborFromPathUnderLock;
}
