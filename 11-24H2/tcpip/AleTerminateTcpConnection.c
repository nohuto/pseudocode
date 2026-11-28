/*
 * XREFs of AleTerminateTcpConnection @ 0x14011B85C
 * Callers:
 *     AleAbortConnectionWorkQueueRoutine @ 0x14011B7E0 (AleAbortConnectionWorkQueueRoutine.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     WPP_SF__IPV6_d_IPV6_d @ 0x140140AF4 (WPP_SF__IPV6_d_IPV6_d.c)
 *     WPP_SF__IPV4_d_IPV4_d @ 0x140140CA4 (WPP_SF__IPV4_d_IPV4_d.c)
 */

__int64 __fastcall AleTerminateTcpConnection(__int16 a1, __int64 a2, __int16 a3, __int128 *a4, int a5, __int16 a6)
{
  __int64 v7; // r8
  _OWORD v12[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+70h] [rbp-28h]

  v7 = *(_QWORD *)(a2 + 16);
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  INETADDR_SETSOCKADDR(a1, (__int64)v12, *(__int128 **)v7, *(_DWORD *)(v7 + 8), a3);
  INETADDR_SETSOCKADDR(a1, (__int64)&v12[1] + 12, a4, a5, a6);
  if ( a1 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV4_d_IPV4_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16,
        (unsigned int)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids,
        **(_QWORD **)(a2 + 16),
        a3,
        (__int64)a4,
        a6);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF__IPV6_d_IPV6_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17,
      (unsigned int)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids,
      **(_QWORD **)(a2 + 16),
      a3,
      (__int64)a4);
  }
  return NsiSetAllParameters(1LL, 2LL, &NPI_MS_TCP_MODULEID);
}
