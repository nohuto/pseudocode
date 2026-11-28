/*
 * XREFs of IppFindInterfaceByIndex @ 0x1400492E0
 * Callers:
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppCreateMulticastSessionState @ 0x140048FC4 (IppCreateMulticastSessionState.c)
 *     IppGetInterface @ 0x14004928C (IppGetInterface.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F7D0 (IpNlpReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x140068558 (IppFindInterfaceByRequest.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     IpIpsProviderSetInterfaceContext @ 0x14009EA00 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1400C2424 (IppIpsL2ForwardPackets.c)
 *     IppGetForwardInjectionParameters @ 0x1400D17A8 (IppGetForwardInjectionParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x140116344 (IppAddOrDeletePersistentRoutes.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1401170D0 (IpIpsProviderQueryAddressInformation.c)
 *     IppIpsInjectPackets @ 0x140122678 (IppIpsInjectPackets.c)
 *     IppRefreshForwardPathUnderLock @ 0x140179E8C (IppRefreshForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x140181CD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1401823D0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1401826F0 (IpIpsProviderSendIcmpError.c)
 *     IppDispatchMfeQueuedPackets @ 0x140184B44 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1401850C4 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindInterfaceByIndex(__int64 a1, int a2)
{
  __int64 v3; // rbx
  KIRQL v5; // bp
  _QWORD *i; // rax
  _QWORD *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 152;
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 168); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 168) )
    {
      v7 = 0LL;
      goto LABEL_8;
    }
    v7 = i - 22;
    if ( *((_DWORD *)i - 42) == a2 )
      break;
  }
  if ( _InterlockedIncrement64(v7 + 19) <= 1 )
    __fastfail(0xEu);
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
  KeLowerIrql(v5);
  return v7;
}
