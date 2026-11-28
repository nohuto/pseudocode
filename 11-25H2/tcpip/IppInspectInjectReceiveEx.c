/*
 * XREFs of IppInspectInjectReceiveEx @ 0x14000BDB0
 * Callers:
 *     WfpDrainOrderList @ 0x14015C408 (WfpDrainOrderList.c)
 *     IPSecRecvPacketBatched @ 0x1401877F0 (IPSecRecvPacketBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x14018C550 (IPSecRecvTunnelDatagramBatched.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026AB7C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x14000CA10 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1400B0054 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x140141E84 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppBatchRecvPacket @ 0x14017FEAC (IppBatchRecvPacket.c)
 */

void __fastcall IppInspectInjectReceiveEx(
        int a1,
        int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        char a6,
        int a7,
        unsigned __int8 a8,
        char a9)
{
  __int64 v9; // r14
  __int64 *v10; // rbx
  int ThreadObjectCompartmentId; // ebp
  __int64 v14; // rsi
  __int64 v15; // rcx
  unsigned int v16; // edi
  _BYTE *v17; // rax
  KIRQL v18; // r12
  _QWORD **v19; // rcx
  _QWORD *i; // rax
  _QWORD *v21; // rsi
  KIRQL v22; // di
  _QWORD *j; // rax
  _QWORD *v24; // rbx
  KIRQL v25; // r15
  __int64 v26; // r8
  _QWORD *v27; // rcx
  __int64 v28; // rbp
  signed __int64 v29; // rdi
  bool v30; // cc
  signed __int64 v31; // rdi
  __int64 SubInterfaceOnInterfaceByIndexUnderLock; // rax
  signed __int64 v33; // rax
  signed __int64 v34; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+58h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+70h] [rbp-48h] BYREF

  v9 = a5;
  v10 = (__int64 *)&Ipv4Global;
  if ( a1 )
    v10 = &Ipv6Global;
  ThreadObjectCompartmentId = a2;
  if ( (byte_1402338A3 & 1) != 0 )
    McTemplateK0pqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INJECT_NBL_RECEIVE,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      a5,
      *((_WORD *)v10 + 14),
      a2,
      a3,
      0);
  v14 = *(_QWORD *)(a5 + 8);
  v15 = *(_QWORD *)(v14 + 8);
  v16 = *(_DWORD *)(v15 + 40) - *(_DWORD *)(v14 + 16);
  if ( v16 < *((unsigned __int16 *)v10 + 20)
    || ((*(_BYTE *)(v15 + 10) & 5) == 0
      ? (v17 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u))
      : (v17 = *(_BYTE **)(v15 + 24)),
        v10 == (__int64 *)&Ipv4Global && v16 < (unsigned __int8)(4 * (v17[*(unsigned int *)(v14 + 16)] & 0xF))) )
  {
    *(_DWORD *)(a5 + 140) = -1073741285;
    goto LABEL_42;
  }
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v18 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)v10 + 4972);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v10 + 2485) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v10 + 4972);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10 + 2485, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)v10 + 4972);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v19 = (_QWORD **)(v10[2484] + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*((_DWORD *)v10 + 4967) - 1)));
  for ( i = *v19; ; i = (_QWORD *)*i )
  {
    if ( i == v19 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v10 + 4972);
      KeLowerIrql(v18);
LABEL_53:
      *(_DWORD *)(a5 + 140) = -1073741275;
      goto LABEL_42;
    }
    v21 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(v21 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)v10 + 4972);
  KeLowerIrql(v18);
  if ( !v21 )
    goto LABEL_53;
  v22 = KfRaiseIrql(2u);
  memset(&v36, 0, sizeof(v36));
  _InterlockedIncrement((volatile signed __int32 *)v21 + 40);
  if ( !KeTestSpinLock(v21 + 19) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v21 + 40);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v21 + 19, &v36);
    _InterlockedIncrement((volatile signed __int32 *)v21 + 40);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
  }
  for ( j = (_QWORD *)v21[21]; ; j = (_QWORD *)*j )
  {
    if ( j == v21 + 21 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v21 + 40);
      KeLowerIrql(v22);
      goto LABEL_46;
    }
    v24 = j - 22;
    if ( *((_DWORD *)j - 42) == a3 )
      break;
  }
  if ( _InterlockedIncrement64(v24 + 19) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)v21 + 40);
  KeLowerIrql(v22);
  if ( v24 )
  {
    v25 = KfRaiseIrql(2u);
    memset(&v37, 0, sizeof(v37));
    _InterlockedIncrement((volatile signed __int32 *)v24 + 76);
    if ( !KeTestSpinLock(v24 + 37) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v24 + 76);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v24 + 37, &v37);
      _InterlockedIncrement((volatile signed __int32 *)v24 + 76);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
    }
    if ( a4 )
    {
      SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(v24, a4);
      _InterlockedDecrement((volatile signed __int32 *)v24 + 76);
      v28 = SubInterfaceOnInterfaceByIndexUnderLock;
      if ( SubInterfaceOnInterfaceByIndexUnderLock )
        goto LABEL_57;
    }
    else
    {
      v27 = (_QWORD *)v24[44];
      if ( v27 != v24 + 44 )
      {
        v28 = (__int64)(v27 - 9);
        if ( v27 != (_QWORD *)72 )
        {
          if ( _InterlockedIncrement64(v27 - 1) <= 1 )
            __fastfail(0xEu);
          _InterlockedDecrement((volatile signed __int32 *)v24 + 76);
LABEL_57:
          *(_DWORD *)(a5 + 136) |= 0x1000000u;
          if ( !a6 || (int)IppBatchRecvPacket(a5, v28, 0, a8, a9) < 0 )
          {
            LOBYTE(v26) = 1;
            IppReceivePackets(v28, a5, v26, 0LL);
          }
          v9 = 0LL;
          KeLowerIrql(v25);
          v33 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 64), 0xFFFFFFFFFFFFFFFFuLL);
          v30 = v33 <= 1;
          v34 = v33 - 1;
          if ( v30 )
          {
            if ( v34 )
              __fastfail(0xEu);
            if ( KeGetCurrentIrql() )
              IoQueueWorkItem(
                *(PIO_WORKITEM *)(v28 + 56),
                IppCleanupSubInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v28);
            else
              IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v28);
          }
LABEL_38:
          IppDereferenceInterface(v24);
          goto LABEL_39;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)v24 + 76);
    }
    KeLowerIrql(v25);
    *(_DWORD *)(a5 + 140) = -1073741252;
    goto LABEL_38;
  }
LABEL_46:
  *(_DWORD *)(a5 + 140) = -1073741811;
LABEL_39:
  v29 = _InterlockedExchangeAdd64(v21 + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v30 = v29 <= 1;
  v31 = v29 - 1;
  if ( v30 )
  {
    if ( v31 )
      __fastfail(0xEu);
    IoQueueWorkItem((PIO_WORKITEM)v21[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v21);
  }
LABEL_42:
  if ( v9 )
    NetioDereferenceNetBufferList(v9, 0LL);
}
