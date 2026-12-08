/*
 * XREFs of WfpGetProfileIdFromInterface
 * Callers:
 *     InetInspectReceiveTcpDatagram
 *     IppInspectLocalDatagramsOut
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpIndicateSendControl
 *     WfpInspectReceiveControlShimV6
 *     WfpIsLayerOffloadPossible
 *     WfpProcessInTransportStackIndication
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     IppDereferenceInterface
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectStartNeighborDiscovery
 *     WfpGetProfileIdFromPacketInbound
 *     WfpQueryForSingleProfile
 *     WfpQueryRealNextHopInterface
 */

__int64 __fastcall WfpGetProfileIdFromInterface(int **a1, __int16 a2, __int64 a3, char *a4, NET_BUFFER_LIST *a5)
{
  int *v5; // rdx
  unsigned int v6; // r14d
  int **v8; // r15
  int v9; // ecx
  int v10; // esi
  int v11; // edi
  unsigned int v12; // r12d
  int ThreadObjectCompartmentId; // ebx
  KIRQL v14; // r15
  _QWORD **v15; // rcx
  _QWORD *i; // rax
  _QWORD *v17; // rdi
  KIRQL v18; // r15
  _QWORD *j; // rax
  _QWORD *v20; // rbx
  signed __int64 v22; // rax
  bool v23; // cc
  signed __int64 v24; // rax
  int v25; // ebx
  KIRQL v26; // r15
  _QWORD **v27; // rcx
  _QWORD *k; // rax
  _QWORD *v29; // rdi
  KIRQL v30; // r15
  _QWORD *m; // rax
  _QWORD *v32; // rbx
  signed __int64 v33; // r13
  signed __int64 v34; // r13
  int v35; // r11d
  int v36; // r10d
  const IN6_ADDR *v37; // rcx
  KIRQL CurrentIrql; // al
  int v39; // edi
  int v40; // eax
  PVOID Context; // [rsp+38h] [rbp-51h] BYREF
  __int64 v42; // [rsp+40h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  _KLOCK_QUEUE_HANDLE v44; // [rsp+60h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v45; // [rsp+78h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE v46; // [rsp+90h] [rbp+7h] BYREF
  _LOCK_STATE_EX v48; // [rsp+F0h] [rbp+67h] BYREF
  int v49; // [rsp+100h] [rbp+77h]

  *(_WORD *)&v48.OldIrql = a2;
  v5 = a1[6];
  v6 = 0;
  Context = 0LL;
  v8 = a1;
  if ( v5[3] != 131 )
  {
    if ( a4 || !a5 )
    {
      return *((unsigned int *)a1 + 14);
    }
    v9 = 0;
    v10 = (int)a5->NetBufferListInfo[16];
    v11 = 0;
    v12 = 0;
    v49 = 0;
    if ( !v10 )
    {
LABEL_53:
      v12 = v6;
LABEL_54:
      if ( !v9 && !v11 )
      {
        return *((unsigned int *)v8 + 14);
      }
      return v12;
    }
    ThreadObjectCompartmentId = **v8;
    if ( !ThreadObjectCompartmentId )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v14 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_14021F750);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_14021F750);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
      _InterlockedIncrement(&dword_14021F750);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v15 = (_QWORD **)(qword_14021F740 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_14021F73C - 1)));
    for ( i = *v15; ; i = (_QWORD *)*i )
    {
      if ( i == v15 )
      {
        _InterlockedDecrement(&dword_14021F750);
        KeLowerIrql(v14);
        goto LABEL_27;
      }
      v17 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(v17 + 4) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement(&dword_14021F750);
    KeLowerIrql(v14);
    if ( v17 )
    {
      v18 = KfRaiseIrql(2u);
      memset(&v44, 0, sizeof(v44));
      _InterlockedIncrement((volatile signed __int32 *)v17 + 40);
      if ( !KeTestSpinLock(v17 + 19) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v17 + 40);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v17 + 19, &v44);
        _InterlockedIncrement((volatile signed __int32 *)v17 + 40);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      }
      for ( j = (_QWORD *)v17[21]; ; j = (_QWORD *)*j )
      {
        if ( j == v17 + 21 )
        {
          v20 = 0LL;
          goto LABEL_22;
        }
        v20 = j - 22;
        if ( *((_DWORD *)j - 42) == v10 )
        {
          break;
        }
      }
      if ( _InterlockedIncrement64(v20 + 19) <= 1 )
      {
        __fastfail(0xEu);
      }
LABEL_22:
      _InterlockedDecrement((volatile signed __int32 *)v17 + 40);
      KeLowerIrql(v18);
      v22 = _InterlockedExchangeAdd64(v17 + 4, 0xFFFFFFFFFFFFFFFFuLL);
      v23 = v22 <= 1;
      v24 = v22 - 1;
      if ( v23 )
      {
        if ( v24 )
        {
          __fastfail(0xEu);
        }
        IoQueueWorkItem(
          (PIO_WORKITEM)v17[16],
          (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          v17);
      }
      if ( v20 )
      {
        v12 = *((_DWORD *)v20 + 14);
        v49 = 1;
        IppDereferenceInterface(v20);
      }
    }
LABEL_27:
    v25 = **a1;
    if ( !v25 )
    {
      v25 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v26 = KfRaiseIrql(2u);
    memset(&v45, 0, sizeof(v45));
    _InterlockedIncrement(&dword_140226150);
    if ( !KeTestSpinLock(&qword_140226148) )
    {
      _InterlockedDecrement(&dword_140226150);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140226148, &v45);
      _InterlockedIncrement(&dword_140226150);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
    }
    v27 = (_QWORD **)(qword_140226140 + 16LL * (v25 & (unsigned int)(dword_14022613C - 1)));
    for ( k = *v27; ; k = (_QWORD *)*k )
    {
      if ( k == v27 )
      {
        _InterlockedDecrement(&dword_140226150);
        KeLowerIrql(v26);
        goto LABEL_49;
      }
      v29 = k - 6;
      if ( *((_DWORD *)k - 12) == v25 )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(v29 + 4) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement(&dword_140226150);
    KeLowerIrql(v26);
    if ( v29 )
    {
      v30 = KfRaiseIrql(2u);
      memset(&v46, 0, sizeof(v46));
      _InterlockedIncrement((volatile signed __int32 *)v29 + 40);
      if ( !KeTestSpinLock(v29 + 19) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v29 + 40);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v29 + 19, &v46);
        _InterlockedIncrement((volatile signed __int32 *)v29 + 40);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
      }
      for ( m = (_QWORD *)v29[21]; ; m = (_QWORD *)*m )
      {
        if ( m == v29 + 21 )
        {
          v32 = 0LL;
          goto LABEL_43;
        }
        v32 = m - 22;
        if ( *((_DWORD *)m - 42) == v10 )
        {
          break;
        }
      }
      if ( _InterlockedIncrement64(v32 + 19) <= 1 )
      {
        __fastfail(0xEu);
      }
LABEL_43:
      _InterlockedDecrement((volatile signed __int32 *)v29 + 40);
      KeLowerIrql(v30);
      v33 = _InterlockedExchangeAdd64(v29 + 4, 0xFFFFFFFFFFFFFFFFuLL);
      v23 = v33 <= 1;
      v34 = v33 - 1;
      if ( v23 )
      {
        if ( v34 )
        {
          __fastfail(0xEu);
        }
        IoQueueWorkItem(
          (PIO_WORKITEM)v29[16],
          (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          v29);
      }
      if ( v32 )
      {
        v6 = *((_DWORD *)v32 + 14);
        v11 = 1;
        IppDereferenceInterface(v32);
        goto LABEL_50;
      }
    }
LABEL_49:
    v11 = 0;
LABEL_50:
    v9 = v49;
    if ( v49 )
    {
      if ( v11 )
      {
        goto LABEL_52;
      }
    }
    else
    {
      if ( !v11 )
      {
LABEL_52:
        v8 = a1;
        if ( v12 < v6 )
        {
          goto LABEL_54;
        }
        goto LABEL_53;
      }
      return v6;
    }
    return v12;
  }
  if ( !a4 )
  {
    if ( a5 )
    {
      return WfpGetProfileIdFromPacketInbound(a1, (__int64)v5, (__int64)a5);
    }
    return v6;
  }
  if ( a3 )
  {
    v35 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
  }
  else
  {
    v35 = 0;
  }
  v36 = v5[4];
  v37 = **(const IN6_ADDR ***)(a3 + 16);
  switch ( v36 )
  {
    case 14:
      goto LABEL_74;
    case 13:
      if ( !IN6_IS_ADDR_ISATAP(v37) )
      {
        goto LABEL_74;
      }
      break;
    case 11:
      if ( v37->u.Word[0] != in6addr_6to4prefix.u.Word[0] )
      {
        goto LABEL_74;
      }
      break;
    default:
      goto LABEL_82;
  }
  v48.OldIrql = 0;
  v40 = WfpQueryRealNextHopInterface(v36, v37, v35, (__int64 *)&Context, &v48);
  if ( v40 != -1073741275 )
  {
    if ( !v40 )
    {
      if ( !v48.OldIrql )
      {
        v39 = 0;
        goto LABEL_75;
      }
      IppDereferenceInterface(Context);
    }
LABEL_74:
    v42 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    v39 = IppInspectQueryRealNextHopInterfaceInternal(a4, 0LL, &Context, &v42, CurrentIrql < 2u);
    goto LABEL_75;
  }
  v39 = -1073741790;
LABEL_75:
  v37 = (const IN6_ADDR *)Context;
  if ( Context )
  {
    v6 = *((_DWORD *)Context + 14);
    IppDereferenceInterface(Context);
  }
  if ( v39 == -1073741802 || v39 == -1073741267 )
  {
    IppInspectStartNeighborDiscovery((__int64)a4);
  }
  if ( v6 )
  {
    return v6;
  }
LABEL_82:
  if ( v8[6][4] != 14 )
  {
    return v6;
  }
  return WfpQueryForSingleProfile((__int64)v37);
}
