/*
 * XREFs of IppDeleteUnicastRoute @ 0x14013E45C
 * Callers:
 *     IppGetHostRouteRW @ 0x140096734 (IppGetHostRouteRW.c)
 *     IppGarbageCollectRoutes @ 0x14009BF94 (IppGarbageCollectRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x14009CAE0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x14009D068 (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppDereferenceRouteForUser @ 0x14011B500 (IppDereferenceRouteForUser.c)
 *     IppInvalidateRouter @ 0x140132194 (IppInvalidateRouter.c)
 *     IppRouteTimeout @ 0x140180D78 (IppRouteTimeout.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppNotifyRouteChange @ 0x14003C55C (IppNotifyRouteChange.c)
 *     TtStopTimer @ 0x1400474D4 (TtStopTimer.c)
 *     IppLogRouteChangeEvents @ 0x140115484 (IppLogRouteChangeEvents.c)
 *     IppRemoveRoute @ 0x1401236F8 (IppRemoveRoute.c)
 */

void __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2, char a3)
{
  __int64 *v6; // rdx

  IppNotifyRouteChange(a2, 2u, 2);
  if ( (byte_1402339C5 & 4) != 0 )
    IppLogRouteChangeEvents(1, (_DWORD *)a1, a2, a3);
  v6 = (__int64 *)(a2 + 80);
  if ( (__int64 *)*v6 != v6 )
    TtStopTimer(*(_QWORD *)(a1 + 584), v6);
  if ( *(_QWORD *)(a2 + 8) == a2 + 8 )
    PtDeleteEntry(*(_QWORD *)(a1 + 576), a2);
  else
    IppRemoveRoute(a2);
  *(_BYTE *)(a2 + 28) &= ~0x80u;
  *(_DWORD *)(a2 + 112) = 0;
  *(_DWORD *)(a2 + 116) = 0;
  IppDereferenceRoute((volatile signed __int64 *)a2);
}
