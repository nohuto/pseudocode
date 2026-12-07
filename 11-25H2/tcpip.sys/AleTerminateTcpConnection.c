/*
 * XREFs of AleTerminateTcpConnection
 * Callers:
 *     AleAbortConnectionWorkQueueRoutine
 * Callees:
 *     INETADDR_SETSOCKADDR
 *     WPP_SF__IPV4_d_IPV4_d
 *     WPP_SF__IPV6_d_IPV6_d
 */

__int64 __fastcall AleTerminateTcpConnection(
        ADDRESS_FAMILY a1,
        __int64 a2,
        unsigned __int16 a3,
        const void *a4,
        SCOPE_ID scope,
        USHORT a6)
{
  int v6; // esi
  __int64 v7; // r8
  USHORT port[4]; // [rsp+20h] [rbp-78h]
  __int64 v13; // [rsp+28h] [rbp-70h]
  __int64 v14; // [rsp+38h] [rbp-60h]
  sockaddr v15; // [rsp+40h] [rbp-58h] BYREF
  sockaddr a; // [rsp+50h] [rbp-48h] BYREF
  __int128 v17; // [rsp+60h] [rbp-38h]
  __int64 v18; // [rsp+70h] [rbp-28h]

  v6 = a3;
  v7 = *(_QWORD *)(a2 + 16);
  v15 = 0LL;
  a = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  INETADDR_SETSOCKADDR(a1, &v15, *(const void **)v7, *(SCOPE_ID *)(v7 + 8), v6);
  INETADDR_SETSOCKADDR(a1, (PSOCKADDR)&a.sa_data[10], a4, scope, a6);
  if ( a1 == 2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      *(_DWORD *)port = v6;
      WPP_SF__IPV4_d_IPV4_d(
        WPP_GLOBAL_Control->Logger,
        0x10u,
        (__int64)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids,
        **(_QWORD **)(a2 + 16),
        *(_QWORD *)port,
        a4,
        a6);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 5u
         && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    *(_DWORD *)port = v6;
    WPP_SF__IPV6_d_IPV6_d(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids,
      **(_QWORD **)(a2 + 16),
      *(_QWORD *)port,
      a4,
      a6);
  }
  LODWORD(v14) = 0;
  LODWORD(v13) = 56;
  return NsiSetAllParameters(1LL, 2LL, (__int64)&NPI_MS_TCP_MODULEID, 16LL, (__int64)&v15, v13, 0LL, v14);
}
