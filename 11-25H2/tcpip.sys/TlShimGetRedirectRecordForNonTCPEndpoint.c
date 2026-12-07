/*
 * XREFs of TlShimGetRedirectRecordForNonTCPEndpoint
 * Callers:
 *     ProcessConnectedUdpRedirect
 *     WfpAleFastUdpInspection
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     INETADDR_ISEQUAL
 *     INETADDR_SETSOCKADDR
 *     WfpHashtableIteratorGetNext
 */

__int64 __fastcall TlShimGetRedirectRecordForNonTCPEndpoint(
        PKSPIN_LOCK SpinLock,
        ADDRESS_FAMILY a2,
        const void *a3,
        SCOPE_ID a4,
        USHORT port,
        _QWORD *a6)
{
  __int64 result; // rax
  unsigned int v7; // edi
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbx
  __int64 v10; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // [rsp+30h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-41h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+50h] [rbp-29h] BYREF
  sockaddr a; // [rsp+80h] [rbp+7h] BYREF
  __int64 v15; // [rsp+90h] [rbp+17h]
  int v16; // [rsp+98h] [rbp+1Fh]

  result = 0LL;
  v7 = 0;
  v15 = 0LL;
  v11 = 0LL;
  v16 = 0;
  memset(Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  a = 0LL;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( SpinLock[86] )
  {
    INETADDR_SETSOCKADDR(a2, &a, a3, a4, port);
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"TlShimGetRedirectRecordForNonTCPEndpoint");
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)SpinLock[86];
    RtlInitEnumerationHashTable(v9, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v9;
    while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &v11) )
    {
      if ( INETADDR_ISEQUAL(&a, (const SOCKADDR *)&v11[7].Signature) )
      {
        if ( a6 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 496));
          *a6 = v10;
        }
        v7 = 1;
        break;
      }
    }
    RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    return v7;
  }
  return result;
}
