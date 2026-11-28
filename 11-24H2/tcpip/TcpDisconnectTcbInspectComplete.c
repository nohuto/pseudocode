/*
 * XREFs of TcpDisconnectTcbInspectComplete @ 0x14011ADF4
 * Callers:
 *     InetInspectDisconnectComplete @ 0x14011ADD0 (InetInspectDisconnectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer @ 0x140111114 (McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpDisconnectTcbInspectComplete(__int64 a1, __int64 a2, unsigned int a3)
{
  KIRQL v5; // al
  int v6; // ebx
  ADDRESS_FAMILY v7; // r13
  __int64 *v8; // r12
  char ProcessId; // bp
  char *v10; // rsi
  UCHAR v11; // al
  char v12; // dl
  int v13; // ebx
  UCHAR v14; // al
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v19; // [rsp+48h] [rbp-80h]
  __int64 v20; // [rsp+58h] [rbp-70h]
  KIRQL NewIrql; // [rsp+70h] [rbp-58h]
  ADDRESS_FAMILY v22; // [rsp+72h] [rbp-56h]
  GUID v24; // [rsp+78h] [rbp-50h] BYREF

  v5 = KfRaiseIrql(2u);
  NewIrql = v5;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339C1 & 0x20) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 120) & 8;
    if ( v6 )
    {
      v7 = 23;
      v8 = (__int64 *)(a1 + 24);
      v22 = 23;
    }
    else
    {
      v8 = (__int64 *)(a1 + 24);
      v22 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
      v7 = v22;
    }
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
    v10 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*v8 + 24),
            v6 != 0,
            1,
            *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
            *(_WORD *)(a1 + 118));
    *(_QWORD *)v24.Data4 = 0LL;
    *(_QWORD *)&v24.Data1 = a1;
    v11 = SOCKADDR_SIZE(v22);
    v12 = v6 != 0;
    v13 = v11;
    InetFormatLocalSockAddrAtDispatchLevel(*v8, v12, **(_QWORD **)(a1 + 32), *(unsigned __int16 *)(a1 + 116));
    v14 = SOCKADDR_SIZE(v7);
    v15 = a3;
    McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v16,
      &v24,
      v14,
      v17,
      v13,
      (__int64)v10,
      a3,
      ProcessId,
      v19,
      a1,
      v20,
      1);
    v5 = NewIrql;
  }
  else
  {
    v15 = a3;
  }
  KeLowerIrql(v5);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 8), v15, *(_QWORD *)(a2 + 56));
  return TcpDereferenceTcb(a1);
}
