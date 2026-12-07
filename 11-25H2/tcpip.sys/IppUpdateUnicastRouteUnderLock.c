/*
 * XREFs of IppUpdateUnicastRouteUnderLock
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppUpdateOnLinkRouteForAddress
 *     IppUpdateUnicastRoute
 * Callees:
 *     IppCommitSetAllRouteParameters
 *     IppValidateSetAllRouteParameters
 */

__int64 __fastcall IppUpdateUnicastRouteUnderLock(
        int a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        unsigned __int8 *a9,
        IN_ADDR *a10,
        __int64 a11)
{
  char *v11; // rsi
  _DWORD *v13; // rbp
  int v14; // ebx
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF

  v11 = (char *)a9;
  v16 = 0LL;
  v13 = (_DWORD *)*a2;
  v14 = IppValidateSetAllRouteParameters(a1, (__int64)a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, &v16);
  if ( v14 >= 0 )
  {
    IppCommitSetAllRouteParameters(a1, v13, v16, v11);
  }
  return (unsigned int)v14;
}
