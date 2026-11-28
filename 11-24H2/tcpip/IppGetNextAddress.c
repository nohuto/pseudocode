/*
 * XREFs of IppGetNextAddress @ 0x14004AEBC
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1400D8A94 (IppGetAllLocalAddressParameters.c)
 *     IppSetWolParametersWorker @ 0x14010BDA0 (IppSetWolParametersWorker.c)
 *     IppPktMonRegisterInterface @ 0x140114918 (IppPktMonRegisterInterface.c)
 *     IppInterfaceRundown @ 0x1401273FC (IppInterfaceRundown.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140177100 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdateWolForAllAddresses @ 0x140178844 (IppUpdateWolForAllAddresses.c)
 *     IpFlcReturnNetworkAddressList @ 0x14017C690 (IpFlcReturnNetworkAddressList.c)
 *     Ipv4pProcessTimestampOption @ 0x14019141C (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192494 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppGetNextAddress(KSPIN_LOCK *a1, const void *a2, __int64 a3, __int64 *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdi
  size_t v9; // r15
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v13; // rbp
  _OWORD v15[2]; // [rsp+30h] [rbp-68h] BYREF

  DWORD1(v15[0]) = 0;
  v7 = 0;
  v8 = 0LL;
  v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40) + 16LL) + 6LL);
  RtlAcquireReadLock(a1 + 47);
  memset(v15, 0, sizeof(v15));
  v10 = IppEnumerateAdaptiveTableEntry(a3, v15);
  if ( !v10 )
    goto LABEL_2;
  do
  {
    v13 = v10 - 72;
    if ( (!a2 || memcmp(**(const void ***)(v13 + 16), a2, v9) > 0)
      && (!v8 || memcmp(**(const void ***)(v13 + 16), **(const void ***)(v8 + 16), v9) < 0) )
    {
      v8 = v13;
    }
    v10 = IppEnumerateAdaptiveTableEntry(a3, v15);
  }
  while ( v10 );
  if ( v8 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v8 + 32), 1);
  else
LABEL_2:
    v7 = -2147483622;
  LOBYTE(v11) = 0;
  RtlReleaseReadLock(a1 + 47, v11);
  *a4 = v8;
  return v7;
}
