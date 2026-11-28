/*
 * XREFs of IppUpdateUnicastRouteUnderLock @ 0x1400957AC
 * Callers:
 *     IppUpdateUnicastRoute @ 0x140095860 (IppUpdateUnicastRoute.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x140096318 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x14009651C (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x140096BC4 (IppUpdateOnLinkRouteForAddress.c)
 * Callees:
 *     IppValidateSetAllRouteParameters @ 0x140094DBC (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x140095378 (IppCommitSetAllRouteParameters.c)
 */

__int64 __fastcall IppUpdateUnicastRouteUnderLock(
        int a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        unsigned __int8 a7,
        int a8,
        unsigned __int8 *a9,
        IN_ADDR *a10,
        __int64 a11)
{
  char *v11; // rsi
  __int64 v13; // rbp
  int v14; // ebx
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF

  v11 = (char *)a9;
  v16 = 0LL;
  v13 = *a2;
  v14 = IppValidateSetAllRouteParameters(a1, (__int64)a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, &v16);
  if ( v14 >= 0 )
    IppCommitSetAllRouteParameters(a1, v13, v16, v11);
  return (unsigned int)v14;
}
