/*
 * XREFs of TlShimGetRedirectRecordForNonTCPEndpoint @ 0x140130C78
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x14007D580 (WfpAleFastUdpInspection.c)
 *     ProcessConnectedUdpRedirect @ 0x14015B49C (ProcessConnectedUdpRedirect.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpHashtableIteratorGetNext @ 0x1400EFEF0 (WfpHashtableIteratorGetNext.c)
 *     INETADDR_ISEQUAL @ 0x1400F7B74 (INETADDR_ISEQUAL.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TlShimGetRedirectRecordForNonTCPEndpoint(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        __int128 *a3,
        int a4,
        __int16 a5,
        _QWORD *a6)
{
  __int64 result; // rax
  unsigned int v7; // edi
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbx
  __int64 v10; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // [rsp+30h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-41h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v14; // [rsp+80h] [rbp+7h] BYREF
  __int64 v15; // [rsp+90h] [rbp+17h]
  int v16; // [rsp+98h] [rbp+1Fh]

  result = 0LL;
  v7 = 0;
  v15 = 0LL;
  v11 = 0LL;
  v16 = 0;
  memset(Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  v14 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( SpinLock[86] )
  {
    INETADDR_SETSOCKADDR(a2, (__int64)&v14, a3, a4, a5);
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"TlShimGetRedirectRecordForNonTCPEndpoint");
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)SpinLock[86];
    RtlInitEnumerationHashTable(v9, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v9;
    while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &v11) )
    {
      if ( INETADDR_ISEQUAL((__int64)&v14, (__int16 *)&v11[7].Signature) )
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
