/*
 * XREFs of IppDetermineLinkLocalScopeId @ 0x14013FBE8
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x140001A90 (IppCreateSortedAddressPairs.c)
 *     IppQualifyAddresses @ 0x140077CD0 (IppQualifyAddresses.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x14000D8E0 (IppCanonicalizeScopeId.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppRouteToDestination @ 0x140017BD0 (IppRouteToDestination.c)
 *     IppGetRouteFromPath @ 0x140021C20 (IppGetRouteFromPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IN6_IS_ADDR_SITELOCAL @ 0x1400E7F70 (IN6_IS_ADDR_SITELOCAL.c)
 */

__int64 __fastcall IppDetermineLinkLocalScopeId(__int64 a1, unsigned int a2, __int64 a3)
{
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v4; // ebx
  unsigned int i; // ebp
  __int64 v8; // rdx
  IN_ADDR *v9; // rdi
  __int64 RouteFromPath; // rsi
  int v11; // edi
  unsigned int v13; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  v4 = scopeid_unspecified.0;
  for ( i = 0; i < a2; ++i )
  {
    v8 = 28LL * i;
    v9 = (IN_ADDR *)(v8 + a3 + 8);
    if ( (v9->S_un.S_un_b.s_b1 & 0xF0) != 0 && (v9->S_un.S_un_b.s_b1 & 0xF0) != 0xF0
      || IN6_IS_ADDR_SITELOCAL((const IN6_ADDR *)(v8 + a3 + 8)) && *(_DWORD *)(v8 + a3 + 24) )
    {
      v13 = *(_DWORD *)(v8 + a3 + 24);
      if ( IppCanonicalizeScopeId(a1, (const IN6_ADDR *)v9, (int *)&v13) )
      {
        if ( (int)IppRouteToDestination(a1, v9, v13, 0LL, 0LL, (__int64)&v14) >= 0 )
        {
          RouteFromPath = IppGetRouteFromPath(v14);
          IppDereferencePath((__int64)v14);
          if ( RouteFromPath )
          {
            if ( *(_QWORD *)(RouteFromPath + 160) )
            {
              IppDereferenceRoute((volatile signed __int64 *)RouteFromPath);
            }
            else
            {
              v11 = *(_DWORD *)(*(_QWORD *)(RouteFromPath + 56) + 776LL) & 0xFFFFFFF | 0x20000000;
              IppDereferenceRoute((volatile signed __int64 *)RouteFromPath);
              if ( v4 )
              {
                if ( v4 != v11 )
                  return 0;
              }
              else
              {
                v4 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v11;
              }
            }
          }
        }
      }
    }
  }
  return *(unsigned int *)&v4;
}
