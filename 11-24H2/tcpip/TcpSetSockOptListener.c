/*
 * XREFs of TcpSetSockOptListener @ 0x14003744C
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine @ 0x140037390 (TcpTlListenerIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TcpSetSioLevelOption @ 0x140036640 (TcpSetSioLevelOption.c)
 *     TcpSetSoLevelOption @ 0x140036AA4 (TcpSetSoLevelOption.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x140037CC0 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpDereferenceListener @ 0x1400626F0 (TcpDereferenceListener.c)
 *     TcpSetTcpLevelOption @ 0x14008B6F0 (TcpSetTcpLevelOption.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     InetResolveSetSockOptSs @ 0x14008F3F0 (InetResolveSetSockOptSs.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x140101B30 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     QimInspectAssociateQoS @ 0x14011B9F4 (QimInspectAssociateQoS.c)
 *     InetInspectSocketOption @ 0x14011D960 (InetInspectSocketOption.c)
 *     InetInspectSocketPropertyValue @ 0x140121668 (InetInspectSocketPropertyValue.c)
 *     QimInspectSetQoS @ 0x14012BC98 (QimInspectSetQoS.c)
 *     InetInspectFirewallSystemPort @ 0x1401417F0 (InetInspectFirewallSystemPort.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1401506B0 (TcpHandleSockOptSioWakeListener.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpSetSockOptListener(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char *a6,
        unsigned __int64 a7,
        signed __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  int v12; // r9d
  char v13; // al
  __int64 v14; // rdx
  int v15; // ebx
  int *v16; // rcx
  __int64 v17; // rdx
  _QWORD *Pool2; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rax
  __int64 (__fastcall *v21)(_QWORD *); // rax
  int v22; // eax
  int v24; // eax
  char v25; // al
  char v26; // cl
  __int64 v27; // rcx
  signed __int64 *v28; // rsi
  __int64 v29; // rcx
  int v30; // eax
  int v31; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  signed __int64 *v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v40; // [rsp+A8h] [rbp-58h] BYREF
  PVOID P; // [rsp+B0h] [rbp-50h]
  _QWORD v42[20]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v43; // [rsp+160h] [rbp+60h] BYREF

  v33 = a8;
  v37 = a3;
  v36 = a2;
  v35 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_140229424 )
  {
    v43 = 0LL;
    if ( (byte_1402339CC & 8) != 0 )
    {
      v43 = a1;
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SETSOCKOPT,
        (unsigned int)&v43,
        a1,
        a4,
        a5,
        a6 != 0LL ? a7 : 0,
        (__int64)a6);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
    ;
  if ( a4 == 6 )
  {
    v24 = TcpSetTcpLevelOption((int)a1 + 240, a5, (_DWORD)a6, a7, 0LL);
LABEL_41:
    v15 = v24;
LABEL_42:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v15;
  }
  if ( a4 == 0xFFFF )
  {
    if ( ((a5 - 12293) & 0xFFFFFFFD) == 0 )
    {
LABEL_38:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)-1073741256;
    }
    v24 = TcpSetSoLevelOption((_BYTE *)(a1 + 240), a5, a6, a7, 0LL);
    goto LABEL_41;
  }
  if ( a4 != 65532 )
  {
    if ( a4 == 41 && a5 == 27 )
      goto LABEL_38;
    goto LABEL_10;
  }
  if ( a5 + 1744830448 <= 1 || a5 == -1744830460 || a5 == -1744830164 )
    goto LABEL_85;
  if ( a5 + 1744830446 <= 2 )
  {
    v15 = -1073741637;
    goto LABEL_42;
  }
  if ( a5 + 1744830442 <= 2 || a5 == -1744830234 )
  {
LABEL_85:
    v24 = TcpSetSioLevelOption(a1 + 240, a5, a6, a7, (__int64)v33, a9, 0LL);
    goto LABEL_41;
  }
  if ( a5 == -2013265909 || a5 == -2013265894 )
  {
    if ( !*(_QWORD *)(a1 + 88) )
    {
      v15 = -1073741808;
      goto LABEL_42;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
      __fastfail(0xEu);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v29 = *(_QWORD *)(a1 + 88);
    if ( a5 == -2013265909 )
      v30 = QimInspectSetQoS(v29, a6, a7);
    else
      v30 = QimInspectAssociateQoS(v29, a6, a7);
    v15 = v30;
    TcpDereferenceListener(a1);
  }
  else
  {
    if ( a5 == -1744830430 )
    {
      v24 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 88), a6, a7);
      goto LABEL_41;
    }
    if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)InetInspectSocketOption(a1, *(_QWORD *)(a1 + 88), a5, a6, a7, v33, a9, a10);
    }
    if ( a5 != 1476395213 )
    {
      if ( a5 != -1744830232 )
      {
LABEL_10:
        v12 = *(unsigned __int16 *)(a1 + 120);
        v13 = (*(_DWORD *)(a1 + 32) & 8) != 0;
        v40 = 0LL;
        v39 = 0LL;
        v14 = *(_QWORD *)(a1 + 48);
        v34 = 0LL;
        v15 = InetResolveSetSockOptSs(
                (int)a1 + 280,
                v14,
                (unsigned int)&TcpInetTransport,
                v12,
                v13,
                a4,
                (__int64)&v34,
                (__int64)&v39,
                (__int64)&v40,
                0LL);
        if ( v15 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
          v15 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 88), a6, a7);
        v16 = *(int **)(a1 + 96);
        if ( v16 )
        {
          v17 = 0LL;
          v31 = *v16;
          if ( v34 == *(_QWORD *)(a1 + 48) )
            v17 = *(_QWORD *)(a1 + 96);
          v38 = v17;
        }
        else
        {
          v38 = 0LL;
          v31 = 1;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v15 >= 0 )
        {
          Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1464623956LL);
          P = Pool2;
          v19 = Pool2;
          if ( Pool2 )
          {
            Pool2[1] = a1;
            if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
              __fastfail(0xEu);
            Pool2[2] = v36;
            Pool2[3] = v37;
            v37 = *(_QWORD *)(a1 + 104);
            v36 = *(_QWORD *)(a1 + 88);
            memset(v42, 0, 0x98uLL);
            v42[0] = *(_QWORD *)(v34 + 40);
            v42[2] = v38;
            LODWORD(v42[3]) = v31;
            if ( v37 )
              v42[4] = *(_QWORD *)(v37 + 8);
            else
              v42[4] = 0LL;
            v42[6] = v39;
            v42[13] = TcpSetSockOptListenerSetSessionInfoComplete;
            v42[10] = v33;
            LODWORD(v42[11]) = a9;
            v42[15] = v36;
            v20 = *(_QWORD *)(v34 + 48);
            v42[12] = v19;
            v42[7] = __PAIR64__(a5, a4);
            v42[8] = a6;
            LODWORD(v42[9]) = a7;
            v42[1] = 0LL;
            v21 = *(__int64 (__fastcall **)(_QWORD *))(v20 + 256);
            if ( (char *)v21 == (char *)IpNlpSetSessionInfo )
              v22 = IpNlpSetSessionInfo(v42);
            else
              v22 = v21(v42);
            v15 = v22;
            if ( v22 >= 0 )
            {
              if ( v35 )
                *v35 = LODWORD(v42[11]);
              if ( v40 )
                *v40 = v42[14];
            }
            if ( v22 != 259 )
            {
              if ( v22 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
              {
                RtlAcquireWriteLock(a1 + 8, &LockHandle);
                v25 = *(_BYTE *)(a1 + 275) | 4;
                *(_BYTE *)(a1 + 275) = v25;
                if ( (unsigned __int8)*a6 < 2u )
                  v26 = 2;
                else
                  v26 = 0;
                *(_BYTE *)(a1 + 275) = v26 | v25 & 0xFD;
                KeReleaseInStackQueuedSpinLock(&LockHandle);
              }
              TcpSetSockOptListenerSetSessionInfoComplete(P);
              return 259;
            }
          }
          else
          {
            return (unsigned int)-1073741801;
          }
        }
        return (unsigned int)v15;
      }
      v24 = TcpHandleSockOptSioWakeListener(a1, a6, a7, &LockHandle);
      goto LABEL_41;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v27 = *(_QWORD *)(a1 + 88);
    v15 = 0;
    if ( v27 && a9 >= 8 && (v28 = v33) != 0LL )
    {
      *v28 = WfpAleQueryOrInsertEndpointHandle(v27);
      if ( v35 )
        *v35 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)v15;
}
