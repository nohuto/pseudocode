/*
 * XREFs of TcpCloseTcb
 * Callers:
 *     TcpAbortTcb
 *     TcpAbortTcbDelivery
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDisconnectTcb
 *     TcpTlConnectionCloseEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpShutdownTcb
 */

PVOID __fastcall TcpCloseTcb(unsigned __int16 *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // r10d
  KIRQL v6; // r14
  __int64 v7; // rdx
  _QWORD *v8; // rax
  void (__fastcall *v9)(_QWORD, GUID *, __int64, _QWORD); // rdi
  int *v10; // r14
  unsigned int v11; // esi
  unsigned __int16 v12; // r12
  unsigned __int16 v13; // r13
  int *v14; // r15
  _KPROCESS *v15; // rcx
  int v16; // ecx
  GUID *v17; // rdx
  int v18; // ecx
  __int64 v19; // r8
  int v21; // eax
  KSPIN_LOCK v22; // rcx
  int v23; // r10d
  ADDRESS_FAMILY v24; // di
  char v25; // r12
  ADDRESS_FAMILY v26; // r15
  SOCKADDR_IN6_LH *v27; // rax
  __int64 v28; // rsi
  int v29; // edi
  UCHAR v30; // al
  __int64 v31; // rdx
  GUID v32; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 v33; // [rsp+78h] [rbp-19h]
  unsigned __int16 v34; // [rsp+7Ah] [rbp-17h]
  __int64 v35; // [rsp+7Ch] [rbp-15h]
  _DWORD v36[10]; // [rsp+88h] [rbp-9h] BYREF
  unsigned __int16 v37; // [rsp+B0h] [rbp+1Fh]
  unsigned __int16 v38; // [rsp+B2h] [rbp+21h]
  __int64 v39; // [rsp+B4h] [rbp+23h]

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
      if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 0x10) != 0 )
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
                *(SCOPE_ID *)(*((_QWORD *)SpinLock + 4) + 8LL),
                SpinLock[59]);
        *(_QWORD *)v32.Data4 = 0LL;
        v28 = (__int64)v27;
        *(_QWORD *)&v32.Data1 = SpinLock;
        v29 = SOCKADDR_SIZE(v24);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 3),
          v25,
          **((_QWORD **)SpinLock + 4),
          SpinLock[58]);
        v30 = SOCKADDR_SIZE(v26);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CLOSE_TCB_REQUEST_V1,
          &v32,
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
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock, -1073741247, 0, 0xEu);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
  v8 = (_QWORD *)*((_QWORD *)SpinLock + 4);
  if ( v8 )
  {
    v7 = SpinLock[409];
    if ( (_WORD)v7 )
    {
      v9 = (void (__fastcall *)(_QWORD, GUID *, __int64, _QWORD))qword_1402334A0;
      if ( qword_1402334A0 )
      {
        v10 = (int *)v8[2];
        v11 = 1549;
        v12 = SpinLock[59];
        v13 = SpinLock[58];
        v14 = **(int ***)(*v8 + 16LL);
        v15 = (_KPROCESS *)*((_QWORD *)SpinLock + 106);
        if ( (_WORD)v7 == 2 )
        {
          if ( v15 )
          {
            v32.Data1 = (unsigned int)PsGetProcessId(v15);
          }
          else
          {
            v32.Data1 = 0;
          }
          v16 = *v14;
          v17 = &v32;
          v34 = v13;
          *(_DWORD *)&v32.Data4[4] = v16;
          v18 = *v10;
          *(_DWORD *)&v32.Data2 = 0;
          v19 = 28LL;
          *(_DWORD *)v32.Data4 = v18;
          v33 = v12;
          v35 = 0LL;
        }
        else
        {
          if ( dword_140233150 == 6 )
          {
            v11 = 1565;
          }
          if ( v15 )
          {
            v36[0] = (unsigned int)PsGetProcessId(v15);
          }
          else
          {
            v36[0] = 0;
          }
          v17 = (GUID *)v36;
          v36[6] = *v14;
          v36[2] = *v10;
          v36[7] = v14[1];
          v36[3] = v10[1];
          v36[8] = v14[2];
          v36[4] = v10[2];
          v21 = v14[3];
          v38 = v13;
          v36[9] = v21;
          v36[5] = v10[3];
          v36[1] = 0;
          v19 = 52LL;
          v37 = v12;
          v39 = 0LL;
        }
        v9(v11, v17, v19, 0LL);
      }
    }
  }
  if ( (*((_DWORD *)SpinLock + 30) & 1) != 0 && KeGetCurrentIrql() )
  {
    return (PVOID)NetioInsertWorkQueue((__int64)&TcpCloseTcbWorkQueue, (__int64)(SpinLock + 348));
  }
  *((_QWORD *)SpinLock + 87) = 0LL;
  return TcpCloseTcbWorkQueueRoutine((_QWORD *)SpinLock + 87, v7);
}
