/*
 * XREFs of TcpCreateListener @ 0x14011C938
 * Callers:
 *     TcpTlProviderListenCalloutRoutine @ 0x14011C910 (TcpTlProviderListenCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     TcpipTraceActivityIDStart @ 0x14008AAB0 (TcpipTraceActivityIDStart.c)
 *     InetGetProcessTag @ 0x14008AB20 (InetGetProcessTag.c)
 *     TcpCloseEndpoint @ 0x14008E7D0 (TcpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     TcpInitializeOptions @ 0x1400F2E00 (TcpInitializeOptions.c)
 *     TcpCloseListener @ 0x1401026FC (TcpCloseListener.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1401142F0 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     InetInitializeSs @ 0x14011ACBC (InetInitializeSs.c)
 *     InetGetClientProcess @ 0x14012838C (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rsi
  char v6; // bp
  _QWORD *v7; // r15
  ADDRESS_FAMILY **v9; // r13
  struct _KPROCESS *ClientProcess; // rdi
  unsigned int ProcessId; // ebx
  __int64 v12; // rdx
  __int64 Pool2; // rax
  __int64 v14; // rdi
  void *v15; // rax
  __int64 v16; // rdx
  int v17; // r8d
  void *v18; // rcx
  void *v19; // rbx
  _WORD *v20; // rax
  UCHAR v21; // al
  const void *v22; // rdx
  __int64 v23; // rdx
  void *v24; // rcx
  __int64 v25; // rax
  int v26; // [rsp+20h] [rbp-98h]
  GUID v27; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 >= 0 )
  {
    v9 = (ADDRESS_FAMILY **)(a2 + 64);
    v5 = 0LL;
    v6 = 0;
    v7 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( !v7 )
    {
      ClientProcess = *(struct _KPROCESS **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
      if ( dword_140229424 && (byte_1402338A4 & 0x40) != 0 )
      {
        *(_QWORD *)&v27.Data1 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)v27.Data4 = 0LL;
        ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
        PsGetProcessStartKey(ClientProcess);
        v26 = SOCKADDR_SIZE(**v9);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LISTENER_ACTIVATION_FAILED_AF_V1,
          &v27,
          0LL,
          v26,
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
    v7 = *(_QWORD **)(v5 + 32);
    if ( (*(_BYTE *)(v5 + 205) & 1) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(v7[2], 1);
  }
  Pool2 = ExAllocatePool2(64LL, 336LL, 1282433876LL);
  v14 = Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v7);
    if ( v5 )
    {
      if ( !v6 )
        TcpCloseEndpoint((_BYTE *)v5, 0LL);
    }
    return 3221225495LL;
  }
  if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(Pool2 + 232), 6u, 0) )
  {
    InetDereferenceAf(v7);
    if ( v5 && !v6 )
      TcpCloseEndpoint((_BYTE *)v5, 0LL);
    ExFreePoolWithTag((PVOID)v14, 0);
    return 3221225495LL;
  }
  TcpipTraceActivityIDStart(v14);
  KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 8));
  *(_DWORD *)(v14 + 16) = 0;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v14);
  *(_QWORD *)(v14 + 24) = 1LL;
  *(_QWORD *)(v14 + 48) = v7;
  *(_QWORD *)(v14 + 112) = v7;
  *(_QWORD *)(v14 + 40) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
    __fastfail(0xEu);
  *(_QWORD *)(v14 + 216) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v14 + 224) = *(_QWORD *)(a2 + 72);
  if ( !v5 )
  {
    v15 = *(void **)(a2 + 40);
    if ( !v15 )
      v15 = (void *)InetGetClientProcess();
    *(_QWORD *)(v14 + 56) = v15;
    ObfReferenceObject(v15);
    *(_QWORD *)(v14 + 80) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
    KeQuerySystemTimePrecise(v14 + 72);
    TcpInitializeOptions(v7, v14 + 240);
    InetInitializeSs(v14 + 280, 0LL, 0LL);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
      goto LABEL_32;
    v16 = *(_QWORD *)(a2 + 32);
    if ( !v16 )
      goto LABEL_32;
    v17 = 7;
    goto LABEL_31;
  }
  v18 = *(void **)(v5 + 40);
  *(_QWORD *)(v14 + 56) = v18;
  ObfReferenceObject(v18);
  *(_QWORD *)(v14 + 80) = *(_QWORD *)(v5 + 72);
  *(_QWORD *)(v14 + 72) = *(_QWORD *)(v5 + 64);
  *(_OWORD *)(v14 + 240) = *(_OWORD *)(v5 + 168);
  *(_OWORD *)(v14 + 256) = *(_OWORD *)(v5 + 184);
  *(_QWORD *)(v14 + 272) = *(_QWORD *)(v5 + 200);
  InetInitializeSs(v14 + 280, *(_QWORD *)(v5 + 32), v5 + 208);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v17 = 8;
    v16 = v5;
LABEL_31:
    TcpipEtwTransferActivity(v14, v16, v17);
  }
LABEL_32:
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
    *(_BYTE *)(v14 + 278) |= 0x40u;
  if ( v5 && (*(_DWORD *)(v5 + 16) & 1) != 0 )
  {
    v19 = 0LL;
  }
  else
  {
    v20 = (_WORD *)ExAllocatePool2(64LL, 28LL, 1397515092LL);
    v19 = v20;
    if ( !v20 )
    {
      if ( v5 && !v6 )
        TcpCloseEndpoint((_BYTE *)v5, 0LL);
      TcpCloseListener(v14, 0LL);
      return 3221225495LL;
    }
    *v20 = **(_WORD **)(a2 + 64);
    v21 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v19, v22, v21);
  }
  *(_QWORD *)(v14 + 160) = *(_QWORD *)a2;
  *(_QWORD *)(v14 + 168) = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(v14 + 184) = v6;
  *(_QWORD *)(v14 + 176) = v5;
  if ( v5 )
  {
    v23 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8));
    if ( v23 <= 1 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((unsigned int *)EndpointReferenceHistory, v23, v5);
  }
  v24 = *(void **)(a2 + 48);
  *(_QWORD *)(v14 + 192) = v24;
  if ( v24 )
    ObfReferenceObject(v24);
  *(_QWORD *)(v14 + 208) = v19;
  if ( v5 )
    v25 = *(_QWORD *)(v5 + 56);
  else
    v25 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(v14 + 64) = v25;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v14 + 152);
  }
  else
  {
    *(_QWORD *)(v14 + 152) = 0LL;
    TcpCreateListenerWorkQueueRoutine((_QWORD *)(v14 + 152));
  }
  return 259LL;
}
