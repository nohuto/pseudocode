/*
 * XREFs of Ipv6pJoinGroupAtMultipleScopes
 * Callers:
 *     Ipv6pAddressInterface
 * Callees:
 *     __security_check_cookie
 *     Feature_3840386363__private_IsEnabledDeviceUsageNoInline
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     Ipv6pLeaveGroupAtMultipleScopes
 *     RtlAcquireWriteLock
 */

__int64 __fastcall Ipv6pJoinGroupAtMultipleScopes(volatile signed __int64 *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  int v4; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  volatile signed __int32 *v7; // [rsp+20h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-40h] BYREF
  IN6_ADDR Buf2; // [rsp+40h] [rbp-28h] BYREF

  v7 = 0LL;
  Buf2 = in6addr_allnodesonlink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)(a1 + 47), &LockHandle);
  v2 = 1;
  while ( 1 )
  {
    Buf2.u.Byte[1] = v2 | Buf2.u.Byte[1] & 0xF0;
    v4 = IppFindOrCreateLocalMulticastAddressUnderLock((IN_ADDR *)&Buf2, a1, 0LL, &v7);
    if ( v4 < 0 )
    {
      break;
    }
    if ( ++v2 > 2 )
    {
      goto LABEL_11;
    }
  }
  if ( (Feature_3840386363__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_3840386363__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_3840386363__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline && v2 > 1 )
  {
    Ipv6pLeaveGroupAtMultipleScopes((__int64)a1, v3, v2 - 1);
  }
LABEL_11:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v4;
}
