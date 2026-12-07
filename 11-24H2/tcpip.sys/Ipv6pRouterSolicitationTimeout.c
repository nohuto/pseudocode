/*
 * XREFs of Ipv6pRouterSolicitationTimeout
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout
 * Callees:
 *     IppFindLinkLocalUnicastAddress
 *     Ipv6NotifyPotentialRouterChange
 *     Ipv6pResetAutoConfiguredSettings
 *     RtlUpdateNextExpirationTick
 */

char __fastcall Ipv6pRouterSolicitationTimeout(__int64 a1, int a2, IN6_ADDR *a3, PVOID **a4)
{
  __int64 v4; // rax
  _DWORD *v5; // rbx
  char v6; // bp
  __int64 v7; // rsi
  int v12; // ecx
  int v14; // ecx
  _DWORD *v15; // rcx
  __int64 v16; // r11
  __int64 v17; // r10
  char v18; // r15
  char v19; // al
  int v20; // edx

  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0LL;
  *a4 = 0LL;
  v6 = 0;
  v7 = 0LL;
  if ( (*(_DWORD *)(v4 + 28) & 2) != 0 )
  {
    v5 = (_DWORD *)(a1 + 472);
    *a3 = in6addr_allroutersonlink;
    v12 = *(_DWORD *)(a1 + 476);
    if ( !v12 || a2 - v12 < 0 )
    {
      return 0;
    }
LABEL_5:
    if ( *v5 )
    {
      v14 = (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() != 0 ? 2 : 8;
      v5[1] = a2 + v14;
      if ( !(a2 + v14) )
      {
        v5[1] = 1;
      }
      --*v5;
      v6 = 1;
    }
    else
    {
      v5[1] = 0;
      v19 = *(_BYTE *)(a1 + 393);
      if ( (v19 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 393) = v19 & 0xFB;
        Ipv6pResetAutoConfiguredSettings(a1, 0, 4);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
      {
        return v6;
      }
      v5[1] = a2 + 1800;
      if ( a2 == -1800 )
      {
        v5[1] = 1;
      }
      *v5 = 3;
      v6 = 1;
      if ( *(_DWORD *)(v7 + 24) )
      {
        *(_DWORD *)(v7 + 24) = 0;
        Ipv6NotifyPotentialRouterChange(a1, v7);
      }
    }
    *a4 = IppFindLinkLocalUnicastAddress(a1);
    return v6;
  }
  v15 = (_DWORD *)(a1 + 476);
  v16 = a1 + 456;
  v17 = *(_QWORD *)(a1 + 456);
  v18 = 0;
  *v15 = 0;
  if ( v17 == a1 + 456 )
  {
    return 0;
  }
  do
  {
    v20 = *(_DWORD *)(v17 + 20);
    v7 = v17;
    if ( !v20 )
    {
      goto LABEL_22;
    }
    if ( v20 - a2 <= 0 )
    {
      v5 = (_DWORD *)(v17 + 16);
      if ( !v18 )
      {
        v18 = 1;
        *a3 = *(IN6_ADDR *)(v17 + 30);
        goto LABEL_22;
      }
      v20 = a2 + 1;
      *(_DWORD *)(v17 + 20) = a2 + 1;
      if ( a2 == -1 )
      {
        *(_DWORD *)(v17 + 20) = 1;
        v20 = 1;
      }
    }
    RtlUpdateNextExpirationTick(v15, v20);
LABEL_22:
    v17 = *(_QWORD *)v17;
  }
  while ( v17 != v16 );
  if ( v5 )
  {
    goto LABEL_5;
  }
  return 0;
}
