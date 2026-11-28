/*
 * XREFs of Icmpv4RouterSolicitationTimeout @ 0x14019210C
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x140192934 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053C50 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x14009CEA0 (Ipv4pResetAutoConfiguredRoutes.c)
 */

char __fastcall Icmpv4RouterSolicitationTimeout(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // di
  __int64 v5; // rcx
  int v7; // esi
  int v8; // ecx
  char v9; // al

  v3 = 0;
  v5 = *(unsigned int *)(a1 + 476);
  *a3 = 0LL;
  v7 = a2;
  if ( (_DWORD)v5 && (int)a2 - (int)v5 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 472) )
    {
      v8 = (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, a2) != 0 ? 2 : 8;
      *(_DWORD *)(a1 + 476) = v7 + v8;
      if ( !(v7 + v8) )
        *(_DWORD *)(a1 + 476) = 1;
      --*(_DWORD *)(a1 + 472);
    }
    else
    {
      v9 = *(_BYTE *)(a1 + 393);
      *(_DWORD *)(a1 + 476) = 0;
      if ( (v9 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 393) = v9 & 0xFB;
        Ipv4pResetAutoConfiguredRoutes((__int64 *)a1, 0);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
        return v3;
      *(_DWORD *)(a1 + 476) = v7 + 1800;
      if ( v7 == -1800 )
        *(_DWORD *)(a1 + 476) = 1;
      *(_DWORD *)(a1 + 472) = 3;
    }
    v3 = 1;
    *a3 = IppFindBestSourceAddressOnInterfaceUnderLock(a1, &in4addr_allroutersonlink.S_un.S_un_b.s_b1, 0LL, 0);
    return v3;
  }
  return 0;
}
