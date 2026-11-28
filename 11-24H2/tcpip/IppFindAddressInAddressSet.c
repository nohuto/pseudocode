/*
 * XREFs of IppFindAddressInAddressSet @ 0x140014E30
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpSetInterfaceProperty @ 0x1400398E0 (IpNlpSetInterfaceProperty.c)
 *     IppDispatchReceivePacketHelper @ 0x1400D0CEC (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

int *__fastcall IppFindAddressInAddressSet(__int64 *a1, void *a2, int a3)
{
  __int64 *v4; // rbx
  __int64 v6; // rax
  int *p_OrderedPointer; // rsi
  size_t v8; // r13
  _QWORD *p_Parent; // rdi
  __int64 v10; // r12
  PRTL_AVL_TABLE i; // rbx
  TABLE_SEARCH_RESULT v12; // eax
  __int64 v13; // rcx
  KIRQL v14; // cl
  char *v16; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-60h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+90h] [rbp+8h] BYREF
  void *Buf2; // [rsp+98h] [rbp+10h]
  KIRQL v20; // [rsp+A0h] [rbp+18h]
  PVOID NodeOrParent; // [rsp+A8h] [rbp+20h] BYREF

  Buf2 = a2;
  v4 = a1 + 47;
  v20 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)v4 + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v4 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)v4 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = *a1;
  NodeOrParent = 0LL;
  p_OrderedPointer = 0LL;
  SearchResult = TableEmptyTree;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL) + 6LL);
  switch ( a3 )
  {
    case 1:
      p_Parent = a1 + 74;
      v10 = 168LL;
      break;
    case 2:
      p_Parent = a1 + 77;
      v10 = 32LL;
      break;
    case 4:
      v10 = 32LL;
      p_Parent = a1 + 80;
      break;
    default:
      p_Parent = a1 + 83;
      if ( a3 == 3 )
        v10 = 152LL;
      else
        v10 = -72LL;
      break;
  }
  if ( p_Parent[1] )
  {
    for ( i = (PRTL_AVL_TABLE)*p_Parent; i != (PRTL_AVL_TABLE)p_Parent; i = (PRTL_AVL_TABLE)i->BalancedRoot.Parent )
    {
      if ( !memcmp((char *)i + v10, Buf2, v8) )
      {
        v12 = TableFoundNode;
        p_Parent = &i->BalancedRoot.Parent;
        goto LABEL_10;
      }
    }
    v12 = TableInsertAsLeft;
    i = 0LL;
LABEL_10:
    NodeOrParent = p_Parent;
    SearchResult = v12;
  }
  else
  {
    v16 = (char *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)*p_Parent,
                    (char *)Buf2 - v10 + 32,
                    &NodeOrParent,
                    &SearchResult);
    i = (PRTL_AVL_TABLE)(v16 - 32);
    if ( !v16 )
      i = 0LL;
  }
  if ( i )
  {
    p_OrderedPointer = (int *)&i[-1].OrderedPointer;
    v13 = *(_QWORD *)&i[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
  }
  v14 = v20;
  _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
  KeLowerIrql(v14);
  if ( !p_OrderedPointer || a3 != 1 || p_OrderedPointer[26] >= 3 )
    return p_OrderedPointer;
  IppDereferenceLocalAddress(p_OrderedPointer);
  return 0LL;
}
