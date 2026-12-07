/*
 * XREFs of TcpNlClientLocalAddressChange
 * Callers:
 *     <none>
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     SOCKADDR_SIZE
 *     TcpDeleteTcbWithSource
 *     WPP_SF__SOCKADDR_qDD
 */

void __fastcall TcpNlClientLocalAddressChange(__int64 a1)
{
  __int64 v2; // rbx
  KIRQL v3; // si
  IN_ADDR *v4; // rax
  ADDRESS_FAMILY s_w1; // cx
  UCHAR v6; // al
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+30h] [rbp-28h]
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control->Level >= 4u && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v2 = *(_QWORD *)a1;
    v3 = KfRaiseIrql(2u);
    v4 = InetFormatLocalSockAddrAtDispatchLevel(v2, 0, *(_QWORD *)(a1 + 8), 0);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      s_w1 = v4->S_un.S_un_w.s_w1;
      v13 = (unsigned __int64)v4;
      v6 = SOCKADDR_SIZE(s_w1);
      v8 = *(_QWORD *)(v7 + 24);
      v9 = v6;
      v12 = *(_DWORD *)(a1 + 20);
      v11 = *(_DWORD *)(a1 + 16);
      v10 = *(_QWORD *)(a1 + 8);
      WORD4(v13) = v9;
      WPP_SF__SOCKADDR_qDD(v8, v9, v7, (__int64)&v13, v10, v11, v12);
    }
    KeLowerIrql(v3);
  }
  if ( *(_DWORD *)(a1 + 20) == 2 )
  {
    TcpDeleteTcbWithSource(*(_LIST_ENTRY **)(a1 + 8), 0, 0);
  }
}
