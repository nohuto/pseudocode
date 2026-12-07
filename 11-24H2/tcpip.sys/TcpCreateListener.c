/*
 * XREFs of TcpCreateListener
 * Callers:
 *     TcpTlProviderListenCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     CarAcquireCacheAwareReference
 *     InetFindAndReferenceAf
 *     InetGetClientProcess
 *     InetGetProcessTag
 *     InetInitializeSs
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     memmove
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpCloseEndpoint
 *     TcpCloseListener
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpInitializeOptions
 *     TcpipEtwTransferActivity
 *     TcpipTraceActivityIDStart
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rsi
  char v6; // bp
  __int64 v7; // r15
  ADDRESS_FAMILY **v9; // r13
  _KPROCESS *ClientProcess; // rdi
  unsigned int ProcessId; // ebx
  __int64 v12; // rdx
  PRTL_DYNAMIC_HASH_TABLE *Pool2; // rax
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  void *v17; // rax
  __int64 v18; // rdx
  int v19; // r8d
  void *v20; // rcx
  void *v21; // rbx
  _WORD *v22; // rax
  UCHAR v23; // al
  const void *v24; // rdx
  __int64 v25; // rdx
  void *v26; // rcx
  __int64 v27; // rax
  int v28; // [rsp+20h] [rbp-98h]
  GUID v29; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 >= 0 )
  {
    v9 = (ADDRESS_FAMILY **)(a2 + 64);
    v5 = 0LL;
    v6 = 0;
    v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( !v7 )
    {
      ClientProcess = *(_KPROCESS **)(a2 + 40);
      if ( !ClientProcess )
      {
        ClientProcess = (_KPROCESS *)InetGetClientProcess();
      }
      if ( dword_140229424 && (unk_1402339C4 & 0x40) != 0 )
      {
        *(_QWORD *)&v29.Data1 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)v29.Data4 = 0LL;
        ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
        PsGetProcessStartKey(ClientProcess);
        v28 = SOCKADDR_SIZE(**v9);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LISTENER_ACTIVATION_FAILED_AF_V1,
          &v29,
          0LL,
          v28,
          v9,
          0,
          ProcessId,
          0,
          0,
          v12);
      }
      return 3221266451LL;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 32);
    if ( (*(_BYTE *)(v5 + 205) & 1) != 0 )
    {
      return 3221225659LL;
    }
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1);
  }
  Pool2 = (PRTL_DYNAMIC_HASH_TABLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x150uLL, 'LpcT');
  v14 = (__int64)Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v7);
    if ( v5 )
    {
      if ( !v6 )
      {
        TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
      }
    }
    return 3221225495LL;
  }
  if ( !RtlCreateHashTable(Pool2 + 29, 6u, 0) )
  {
    InetDereferenceAf(v7);
    if ( v5 && !v6 )
    {
      TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
    }
    ExFreePoolWithTag((PVOID)v14, 0);
    return 3221225495LL;
  }
  TcpipTraceActivityIDStart(v14, 3, v15, v16);
  KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 8));
  *(_DWORD *)(v14 + 16) = 0;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v14);
  *(_QWORD *)(v14 + 24) = 1LL;
  *(_QWORD *)(v14 + 48) = v7;
  *(_QWORD *)(v14 + 112) = v7;
  *(_QWORD *)(v14 + 40) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *(_QWORD *)(v14 + 216) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v14 + 224) = *(_QWORD *)(a2 + 72);
  if ( !v5 )
  {
    v17 = *(void **)(a2 + 40);
    if ( !v17 )
    {
      v17 = (void *)InetGetClientProcess();
    }
    *(_QWORD *)(v14 + 56) = v17;
    ObfReferenceObject(v17);
    *(_QWORD *)(v14 + 80) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_KTHREAD **)(a2 + 48));
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(v14 + 72));
    TcpInitializeOptions((_BYTE *)v7, v14 + 240);
    InetInitializeSs(v14 + 280, 0LL, 0LL);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
    {
      goto LABEL_32;
    }
    v18 = *(_QWORD *)(a2 + 32);
    if ( !v18 )
    {
      goto LABEL_32;
    }
    v19 = 7;
    goto LABEL_31;
  }
  v20 = *(void **)(v5 + 40);
  *(_QWORD *)(v14 + 56) = v20;
  ObfReferenceObject(v20);
  *(_QWORD *)(v14 + 80) = *(_QWORD *)(v5 + 72);
  *(_QWORD *)(v14 + 72) = *(_QWORD *)(v5 + 64);
  *(_OWORD *)(v14 + 240) = *(_OWORD *)(v5 + 168);
  *(_OWORD *)(v14 + 256) = *(_OWORD *)(v5 + 184);
  *(_QWORD *)(v14 + 272) = *(_QWORD *)(v5 + 200);
  InetInitializeSs(v14 + 280, *(_QWORD *)(v5 + 32), v5 + 208);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v19 = 8;
    v18 = v5;
LABEL_31:
    TcpipEtwTransferActivity(v14, v18, v19);
  }
LABEL_32:
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
  {
    *(_BYTE *)(v14 + 278) |= 0x40u;
  }
  if ( v5 && (*(_DWORD *)(v5 + 16) & 1) != 0 )
  {
    v21 = 0LL;
  }
  else
  {
    v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1CuLL, 'SLcT');
    v21 = v22;
    if ( !v22 )
    {
      if ( v5 && !v6 )
      {
        TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
      }
      TcpCloseListener(v14, 0LL);
      return 3221225495LL;
    }
    *v22 = **(_WORD **)(a2 + 64);
    v23 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v21, v24, v23);
  }
  *(_QWORD *)(v14 + 160) = *(_QWORD *)a2;
  *(_QWORD *)(v14 + 168) = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(v14 + 184) = v6;
  *(_QWORD *)(v14 + 176) = v5;
  if ( v5 )
  {
    v25 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8));
    if ( v25 <= 1 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((__int64)EndpointReferenceHistory, v25, v5);
    }
  }
  v26 = *(void **)(a2 + 48);
  *(_QWORD *)(v14 + 192) = v26;
  if ( v26 )
  {
    ObfReferenceObject(v26);
  }
  *(_QWORD *)(v14 + 208) = v21;
  if ( v5 )
  {
    v27 = *(_QWORD *)(v5 + 56);
  }
  else
  {
    v27 = *(_QWORD *)(a2 + 56);
  }
  *(_QWORD *)(v14 + 64) = v27;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCreateListenerWorkQueue, v14 + 152);
  }
  else
  {
    *(_QWORD *)(v14 + 152) = 0LL;
    TcpCreateListenerWorkQueueRoutine((_QWORD *)(v14 + 152));
  }
  return 259LL;
}
