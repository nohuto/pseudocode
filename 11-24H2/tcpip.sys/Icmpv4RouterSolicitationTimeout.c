/*
 * XREFs of Icmpv4RouterSolicitationTimeout
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 *     Ipv4pResetAutoConfiguredRoutes
 */

char __fastcall Icmpv4RouterSolicitationTimeout(__int64 a1, int a2, __int64 *a3)
{
  char v3; // di
  int v5; // ecx
  int v8; // ecx
  char v9; // al

  v3 = 0;
  v5 = *(_DWORD *)(a1 + 476);
  *a3 = 0LL;
  if ( v5 && a2 - v5 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 472) )
    {
      v8 = (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() != 0 ? 2 : 8;
      *(_DWORD *)(a1 + 476) = a2 + v8;
      if ( !(a2 + v8) )
      {
        *(_DWORD *)(a1 + 476) = 1;
      }
      --*(_DWORD *)(a1 + 472);
    }
    else
    {
      v9 = *(_BYTE *)(a1 + 393);
      *(_DWORD *)(a1 + 476) = 0;
      if ( (v9 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 393) = v9 & 0xFB;
        Ipv4pResetAutoConfiguredRoutes(a1, 0);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
      {
        return v3;
      }
      *(_DWORD *)(a1 + 476) = a2 + 1800;
      if ( a2 == -1800 )
      {
        *(_DWORD *)(a1 + 476) = 1;
      }
      *(_DWORD *)(a1 + 472) = 3;
    }
    v3 = 1;
    *a3 = IppFindBestSourceAddressOnInterfaceUnderLock(a1, &in4addr_allroutersonlink.S_un.S_un_b.s_b1, 0LL, 0);
    return v3;
  }
  return 0;
}
