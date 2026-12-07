/*
 * XREFs of IppGetNextAddress
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     IpFlcReturnNetworkAddressList
 *     IppGetAllLocalAddressParameters
 *     IppInterfaceRundown
 *     IppPktMonRegisterInterface
 *     IppSetWolParametersWorker
 *     IppUpdateWolForAllAddresses
 *     IpSetAllDisconnectInterfaceParameters
 *     Ipv4pProcessTimestampOption
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppEnumerateAdaptiveTableEntry
 *     memcmp
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppGetNextAddress(volatile signed __int32 *a1, const void *a2, PVOID **a3, PVOID **a4)
{
  __int64 v5; // rax
  unsigned int v8; // ebx
  PVOID *v9; // rdi
  size_t v10; // r15
  PVOID *v11; // rax
  PVOID *v13; // rbp
  KIRQL v14[8]; // [rsp+20h] [rbp-78h] BYREF
  PVOID **v15; // [rsp+28h] [rbp-70h]
  _OWORD v16[2]; // [rsp+30h] [rbp-68h] BYREF

  v15 = a4;
  DWORD1(v16[0]) = 0;
  v5 = *(_QWORD *)a1;
  v8 = 0;
  v14[0] = 0;
  v9 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) + 6LL);
  RtlAcquireReadLock(a1 + 94, v14);
  memset(v16, 0, sizeof(v16));
  v11 = IppEnumerateAdaptiveTableEntry(a3, (ULONG *)v16);
  if ( !v11 )
  {
    goto LABEL_2;
  }
  do
  {
    v13 = v11 - 9;
    if ( (!a2 || memcmp(*(const void **)v13[2], a2, v10) > 0)
      && (!v9 || memcmp(*(const void **)v13[2], *(const void **)v9[2], v10) < 0) )
    {
      v9 = v13;
    }
    v11 = IppEnumerateAdaptiveTableEntry(a3, (ULONG *)v16);
  }
  while ( v11 );
  if ( v9 )
  {
    CarAcquireCacheAwareReference((__int64)v9[4], 1);
  }
  else
  {
LABEL_2:
    v8 = -2147483622;
  }
  RtlReleaseReadLock((__int64)(a1 + 94), v14[0]);
  *v15 = v9;
  return v8;
}
