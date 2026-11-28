/*
 * XREFs of TcpCloseTcb @ 0x140083E50
 * Callers:
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x140083E20 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpDisconnectTcb @ 0x1400852C8 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x140085760 (TcpAbortTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079648 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084E10 (TcpCloseTcbWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCloseTcb(unsigned __int16 *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // r10d
  KIRQL v6; // r14
  _QWORD *v7; // rax
  unsigned __int16 v8; // dx
  void (__fastcall *v9)(_QWORD, unsigned __int16 **, __int64, _QWORD); // rdi
  int *v10; // r14
  unsigned int v11; // esi
  unsigned __int16 v12; // r12
  unsigned __int16 v13; // r13
  int *v14; // r15
  struct _KPROCESS *v15; // rcx
  int v16; // ecx
  unsigned __int16 **v17; // rdx
  int v18; // ecx
  __int64 v19; // r8
  int v21; // eax
  KSPIN_LOCK v22; // rcx
  int v23; // r10d
  ADDRESS_FAMILY v24; // di
  char v25; // r12
  ADDRESS_FAMILY v26; // r15
  char *v27; // rax
  __int64 v28; // rsi
  int v29; // edi
  UCHAR v30; // al
  __int64 v31; // rdx
  unsigned __int16 *v32; // [rsp+68h] [rbp-29h] BYREF
  __int64 v33; // [rsp+70h] [rbp-21h]
  unsigned __int16 v34; // [rsp+78h] [rbp-19h]
  unsigned __int16 v35; // [rsp+7Ah] [rbp-17h]
  __int64 v36; // [rsp+7Ch] [rbp-15h]
  _DWORD v37[10]; // [rsp+88h] [rbp-9h] BYREF
  unsigned __int16 v38; // [rsp+B0h] [rbp+1Fh]
  unsigned __int16 v39; // [rsp+B2h] [rbp+21h]
  __int64 v40; // [rsp+B4h] [rbp+23h]

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 30);
  v6 = v4;
  *((_DWORD *)SpinLock + 30) = v5 | 0x4000000;
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 83) = *a2;
    *((_QWORD *)SpinLock + 84) = a2[1];
    if ( dword_140229424 )
    {
      if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A1 & 0x10) != 0 )
      {
        v22 = *((_QWORD *)SpinLock + 3);
        v23 = v5 & 8;
        if ( v23 )
        {
          v26 = 23;
          v25 = 1;
          v24 = 23;
        }
        else
        {
          v24 = *(_WORD *)(v22 + 24);
          v25 = 0;
          v26 = v24;
        }
        v27 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v22 + 24),
                v23 != 0,
                1,
                *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                SpinLock[59]);
        v33 = 0LL;
        v28 = (__int64)v27;
        v32 = SpinLock;
        v29 = SOCKADDR_SIZE(v24);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 3),
          v25,
          **((_QWORD **)SpinLock + 4),
          SpinLock[58]);
        v30 = SOCKADDR_SIZE(v26);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_CLOSE_TCB_REQUEST_V1,
          (__int64)&v32,
          v30,
          v31,
          v29,
          v28,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
  }
  if ( (*((_DWORD *)SpinLock + 31) & 2) == 0 )
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
  v7 = (_QWORD *)*((_QWORD *)SpinLock + 4);
  if ( v7 )
  {
    v8 = SpinLock[409];
    if ( v8 )
    {
      v9 = (void (__fastcall *)(_QWORD, unsigned __int16 **, __int64, _QWORD))qword_1402334A0;
      if ( qword_1402334A0 )
      {
        v10 = (int *)v7[2];
        v11 = 1549;
        v12 = SpinLock[59];
        v13 = SpinLock[58];
        v14 = **(int ***)(*v7 + 16LL);
        v15 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 106);
        if ( v8 == 2 )
        {
          if ( v15 )
            LODWORD(v32) = (unsigned int)PsGetProcessId(v15);
          else
            LODWORD(v32) = 0;
          v16 = *v14;
          v17 = &v32;
          v35 = v13;
          HIDWORD(v33) = v16;
          v18 = *v10;
          HIDWORD(v32) = 0;
          v19 = 28LL;
          LODWORD(v33) = v18;
          v34 = v12;
          v36 = 0LL;
        }
        else
        {
          if ( dword_140233150 == 6 )
            v11 = 1565;
          if ( v15 )
            v37[0] = (unsigned int)PsGetProcessId(v15);
          else
            v37[0] = 0;
          v17 = (unsigned __int16 **)v37;
          v37[6] = *v14;
          v37[2] = *v10;
          v37[7] = v14[1];
          v37[3] = v10[1];
          v37[8] = v14[2];
          v37[4] = v10[2];
          v21 = v14[3];
          v39 = v13;
          v37[9] = v21;
          v37[5] = v10[3];
          v37[1] = 0;
          v19 = 52LL;
          v38 = v12;
          v40 = 0LL;
        }
        v9(v11, v17, v19, 0LL);
      }
    }
  }
  if ( (*((_DWORD *)SpinLock + 30) & 1) != 0 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseTcbWorkQueue, SpinLock + 348);
  *((_QWORD *)SpinLock + 87) = 0LL;
  return TcpCloseTcbWorkQueueRoutine();
}
