/*
 * XREFs of IppFindMulticastAddressOnInterface @ 0x14017D34C
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters @ 0x14017CB20 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1400D55E0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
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
