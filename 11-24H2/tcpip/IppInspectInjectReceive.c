/*
 * XREFs of IppInspectInjectReceive @ 0x14000B870
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026AB7C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1400AFC94 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     IppCleanupSubInterface @ 0x14011F61C (IppCleanupSubInterface.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x140141CF4 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 */

void __fastcall IppInspectInjectReceive(int a1, int a2, int a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // r13
  __int64 *v6; // rbx
  int ThreadObjectCompartmentId; // ebp
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // edi
  _BYTE *v13; // rax
  KIRQL v14; // r15
  _QWORD **v15; // rcx
  _QWORD *i; // rax
  _QWORD *v17; // rsi
  KIRQL v18; // di
  _QWORD *j; // rax
  _QWORD *v20; // rbx
  KIRQL v21; // r14
  __int64 v22; // r8
  _QWORD *v23; // rcx
  signed __int64 v24; // rdi
  bool v25; // cc
  signed __int64 v26; // rdi
  volatile signed __int64 *v27; // rbp
  __int64 SubInterfaceOnInterfaceByIndexUnderLock; // rax
  signed __int64 v29; // rax
  signed __int64 v30; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+58h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+70h] [rbp-48h] BYREF

  v5 = a5;
  v6 = (__int64 *)&Ipv4Global;
  if ( a1 )
    v6 = &Ipv6Global;
  ThreadObjectCompartmentId = a2;
  if ( (byte_1402339C3 & 1) != 0 )
    McTemplateK0pqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INJECT_NBL_RECEIVE,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      a5,
      *((_WORD *)v6 + 14),
      a2,
      a3,
      0);
  v10 = *(_QWORD *)(a5 + 8);
  v11 = *(_QWORD *)(v10 + 8);
  v12 = *(_DWORD *)(v11 + 40) - *(_DWORD *)(v10 + 16);
  if ( v12 < *((unsigned __int16 *)v6 + 20)
    || ((*(_BYTE *)(v11 + 10) & 5) == 0
      ? (v13 = MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u))
      : (v13 = *(_BYTE **)(v11 + 24)),
        v6 == (__int64 *)&Ipv4Global && v12 < (unsigned __int8)(4 * (v13[*(unsigned int *)(v10 + 16)] & 0xF))) )
  {
    *(_DWORD *)(a5 + 140) = -1073741285;
    goto LABEL_37;
  }
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v14 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)v6 + 4972);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v6 + 2485) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v6 + 4972);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 2485, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)v6 + 4972);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v15 = (_QWORD **)(v6[2484] + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*((_DWORD *)v6 + 4967) - 1)));
  for ( i = *v15; ; i = (_QWORD *)*i )
  {
    if ( i == v15 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v6 + 4972);
      KeLowerIrql(v14);
LABEL_55:
      *(_DWORD *)(a5 + 140) = -1073741275;
      goto LABEL_37;
    }
    v17 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(v17 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)v6 + 4972);
  KeLowerIrql(v14);
  if ( !v17 )
    goto LABEL_55;
  v18 = KfRaiseIrql(2u);
  memset(&v32, 0, sizeof(v32));
  _InterlockedIncrement((volatile signed __int32 *)v17 + 40);
  if ( !KeTestSpinLock(v17 + 19) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v17 + 40);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v17 + 19, &v32);
    _InterlockedIncrement((volatile signed __int32 *)v17 + 40);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
  }
  for ( j = (_QWORD *)v17[21]; ; j = (_QWORD *)*j )
  {
    if ( j == v17 + 21 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v17 + 40);
      KeLowerIrql(v18);
      goto LABEL_47;
    }
    v20 = j - 22;
    if ( *((_DWORD *)j - 42) == a3 )
      break;
  }
  if ( _InterlockedIncrement64(v20 + 19) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)v17 + 40);
  KeLowerIrql(v18);
  if ( v20 )
  {
    v21 = KfRaiseIrql(2u);
    memset(&v33, 0, sizeof(v33));
    _InterlockedIncrement((volatile signed __int32 *)v20 + 76);
    if ( !KeTestSpinLock(v20 + 37) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v20 + 76);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v20 + 37, &v33);
      _InterlockedIncrement((volatile signed __int32 *)v20 + 76);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
    }
    if ( a4 )
    {
      SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(v20, a4);
      _InterlockedDecrement((volatile signed __int32 *)v20 + 76);
      v27 = (volatile signed __int64 *)SubInterfaceOnInterfaceByIndexUnderLock;
      if ( SubInterfaceOnInterfaceByIndexUnderLock )
        goto LABEL_43;
    }
    else
    {
      v23 = (_QWORD *)v20[44];
      if ( v23 != v20 + 44 )
      {
        v27 = v23 - 9;
        if ( v23 != (_QWORD *)72 )
        {
          if ( _InterlockedIncrement64(v23 - 1) <= 1 )
            __fastfail(0xEu);
          _InterlockedDecrement((volatile signed __int32 *)v20 + 76);
LABEL_43:
          *(_DWORD *)(a5 + 136) |= 0x1000000u;
          LOBYTE(v22) = 1;
          IppReceivePackets(v27, a5, v22, 0LL);
          v5 = 0LL;
          KeLowerIrql(v21);
          v29 = _InterlockedExchangeAdd64(v27 + 8, 0xFFFFFFFFFFFFFFFFuLL);
          v25 = v29 <= 1;
          v30 = v29 - 1;
          if ( v25 )
          {
            if ( v30 )
              __fastfail(0xEu);
            IppCleanupSubInterface((PVOID)v27);
          }
LABEL_33:
          IppDereferenceInterface(v20);
          goto LABEL_34;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)v20 + 76);
    }
    KeLowerIrql(v21);
    *(_DWORD *)(a5 + 140) = -1073741252;
    goto LABEL_33;
  }
LABEL_47:
  *(_DWORD *)(a5 + 140) = -1073741811;
LABEL_34:
  v24 = _InterlockedExchangeAdd64(v17 + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v25 = v24 <= 1;
  v26 = v24 - 1;
  if ( v25 )
  {
    if ( v26 )
      __fastfail(0xEu);
    IoQueueWorkItem((PIO_WORKITEM)v17[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v17);
  }
LABEL_37:
  if ( v5 )
    NetioDereferenceNetBufferList(v5, 0LL);
}
