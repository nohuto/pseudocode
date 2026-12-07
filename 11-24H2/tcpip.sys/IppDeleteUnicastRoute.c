/*
 * XREFs of IppDeleteUnicastRoute
 * Callers:
 *     IppDereferenceRouteForUser
 *     IppGarbageCollectRoutes
 *     IppGetHostRouteRW
 *     IppInvalidateRouter
 *     IppRouteTimeout
 *     Ipv4pResetAutoConfiguredRoutes
 *     Ipv6pResetAutoConfiguredRoutes
 * Callees:
 *     IppDereferenceRoute
 *     IppLogRouteChangeEvents
 *     IppNotifyRouteChange
 *     IppRemoveRoute
 *     TtStopTimer
 */

void __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rdx

  IppNotifyRouteChange(a2, 2u, 2);
  if ( (unk_1402339C5 & 4) != 0 )
  {
    IppLogRouteChangeEvents(1, (_DWORD *)a1, a2, a3);
  }
  v6 = (_QWORD *)(a2 + 80);
  if ( (_QWORD *)*v6 != v6 )
  {
    TtStopTimer(*(_QWORD *)(a1 + 584), (__int64)v6);
  }
  if ( *(_QWORD *)(a2 + 8) == a2 + 8 )
  {
    PtDeleteEntry(*(_QWORD *)(a1 + 576), a2);
  }
  else
  {
    IppRemoveRoute(a2);
  }
  *(_BYTE *)(a2 + 28) &= ~0x80u;
  *(_DWORD *)(a2 + 112) = 0;
  *(_DWORD *)(a2 + 116) = 0;
  IppDereferenceRoute((volatile signed __int64 *)a2);
}
