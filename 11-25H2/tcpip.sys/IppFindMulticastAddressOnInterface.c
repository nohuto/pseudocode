/*
 * XREFs of IppFindMulticastAddressOnInterface
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters
 * Callees:
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

PVOID *__fastcall IppFindMulticastAddressOnInterface(__int64 a1, char *a2)
{
  __int64 v2; // rsi
  PVOID *MulticastAddressOnInterfaceUnderLock; // rbx
  KIRQL v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 376;
  v7 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 376), &v7);
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock((_QWORD *)a1, a2);
  RtlReleaseReadLock(v2, v7);
  return MulticastAddressOnInterfaceUnderLock;
}
