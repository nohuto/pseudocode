/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x140154A30
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpQueryTimerTcb @ 0x1400F25C0 (TcpQueryTimerTcb.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140111AC4 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 *v6; // r12
  int v7; // r8d
  ADDRESS_FAMILY v8; // r13
  ADDRESS_FAMILY v9; // bx
  char v10; // di
  char *v11; // rax
  char *v12; // rsi
  int v13; // ebx
  __int64 v14; // r8
  char v15; // dl
  int v16; // r10d
  int TimerTcb; // eax
  int v18; // eax
  char v19; // dl
  int v20; // r10d
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-88h]
  GUID v23; // [rsp+50h] [rbp-58h] BYREF

  if ( (*(_DWORD *)(a1 + 808) & 0x20) == 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339C6 & 2) != 0 )
    {
      v6 = (__int64 *)(a1 + 24);
      v7 = *(_DWORD *)(a1 + 120) & 8;
      if ( v7 )
      {
        v8 = 23;
        v9 = 23;
      }
      else
      {
        v9 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        v8 = v9;
      }
      v10 = v7 != 0;
      v11 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v6 + 24),
              v7 != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
              *(_WORD *)(a1 + 118));
      *(_QWORD *)v23.Data4 = 0LL;
      v12 = v11;
      *(_QWORD *)&v23.Data1 = a1;
      v13 = SOCKADDR_SIZE(v9);
      InetFormatLocalSockAddrAtDispatchLevel(*v6, v10, **(_QWORD **)(a1 + 32), *(unsigned __int16 *)(a1 + 116));
      LODWORD(v22) = SOCKADDR_SIZE(v8);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INITIATE_SYNRST_VALIDATION,
        &v23,
        a1,
        v22,
        v14,
        v13,
        v12,
        0,
        0);
    }
    *(_DWORD *)(a1 + 808) |= 0x20u;
    v15 = -127;
    v16 = 1000;
    if ( !*(_DWORD *)(a1 + 1184) || (TimerTcb = TcpQueryTimerTcb(a1, 129, a3), TimerTcb > v16) )
      TcpStartTimerTcbInternal(a1, v15, v16, a3, a2, 9);
    v18 = *(_DWORD *)(a1 + 808);
    if ( (v18 & 0x40) == 0 )
    {
      v19 = 4;
      *(_DWORD *)(a1 + 808) = v18 | 0x40;
      v20 = 300000;
      if ( !*(_DWORD *)(a1 + 1196) || (v21 = TcpQueryTimerTcb(a1, 4, a3), v21 > v20) )
        TcpStartTimerTcbInternal(a1, v19, v20, a3, a2, v19);
    }
    *(_DWORD *)(a1 + 120) |= 0x1000u;
    TcpTcbDelay(a1, a2);
  }
}
