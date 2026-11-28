/*
 * XREFs of TcpPortPoolReferenceFunction @ 0x14007FA40
 * Callers:
 *     ReferenceEndpointInAssignmentIfMatched @ 0x140026AA0 (ReferenceEndpointInAssignmentIfMatched.c)
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     InetLookupPortEndpoint @ 0x1400603A0 (InetLookupPortEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1400655C0 (UdpReceiveDatagrams.c)
 * Callees:
 *     IpNlpFilterIndicationBySessionInformation @ 0x14007FC10 (IpNlpFilterIndicationBySessionInformation.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

char __fastcall TcpPortPoolReferenceFunction(volatile signed __int32 *a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(_QWORD *); // rax
  __int64 v13; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 == 2 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(a1 - 28);
    if ( !KeTestSpinLock((PKSPIN_LOCK)a1 - 15) )
    {
      _InterlockedDecrement(a1 - 28);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 - 15, &LockHandle);
      _InterlockedIncrement(a1 - 28);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*(a1 - 24) & 2) == 0 )
      goto LABEL_15;
    if ( a4 )
    {
      v8 = *((_QWORD *)a1 - 10);
      if ( v8 == a3 )
        v9 = *((_QWORD *)a1 + 19);
      else
        v9 = a3 == *((_QWORD *)a1 + 22) ? *((_QWORD *)a1 + 21) : 0LL;
      v14[0] = v9;
      v14[1] = *((_QWORD *)a1 - 3);
      v10 = *(_QWORD *)(v8 + 48);
      v14[2] = a4;
      v11 = *(__int64 (__fastcall **)(_QWORD *))(v10 + 56);
      if ( !((char *)v11 == (char *)IpNlpFilterIndicationBySessionInformation
           ? IpNlpFilterIndicationBySessionInformation(v14)
           : (unsigned int)v11(v14)) )
      {
LABEL_15:
        _InterlockedDecrement(a1 - 28);
        return 0;
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1 - 13) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement(a1 - 28);
    return 1;
  }
  if ( a2 != 1 )
  {
    if ( a2 != 3 )
      return 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1 - 102) <= 1 )
      __fastfail(0xEu);
    return 1;
  }
  v13 = _InterlockedIncrement64((volatile signed __int64 *)a1 - 14);
  if ( v13 <= 1 )
    KeBugCheck(0x1Cu);
  if ( !EndpointReferenceHistory )
    return 1;
  RhAppendHistory(EndpointReferenceHistory, (unsigned int)v13, a1 - 30);
  return 1;
}
