/*
 * XREFs of IppFindUnicastRouteUnderLock @ 0x140095BE4
 * Callers:
 *     IppFindUnicastRoute @ 0x140095B4C (IppFindUnicastRoute.c)
 *     IppGetHostRouteRW @ 0x140096734 (IppGetHostRouteRW.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140096CFC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 * Callees:
 *     IppFindRoute @ 0x140095CA0 (IppFindRoute.c)
 */

__int64 __fastcall IppFindUnicastRouteUnderLock(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 *v6; // rdi
  int ExactMatch; // ebx
  __int64 Route; // rax
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v6 = a6;
  v12 = 0LL;
  *a6 = 0LL;
  ExactMatch = PtGetExactMatch(*(_QWORD *)(a3 + 576), a1, a2, 0LL, &v12);
  if ( ExactMatch >= 0 && (Route = IppFindRoute(*(_QWORD *)(a3 + 40), v12, a4 + 16, a5)) != 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(Route + 32)) <= 1 )
      __fastfail(0xEu);
    *v6 = Route;
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)ExactMatch;
}
