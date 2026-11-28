/*
 * XREFs of Ipv6pRouterSolicitationTimeout @ 0x140116B60
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x14004412C (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x14004AB30 (IppFindLinkLocalUnicastAddress.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x14009D054 (Ipv6pResetAutoConfiguredSettings.c)
 *     RtlUpdateNextExpirationTick @ 0x1400B69F4 (RtlUpdateNextExpirationTick.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x140194D20 (Ipv6NotifyPotentialRouterChange.c)
 */

char __fastcall Ipv6pRouterSolicitationTimeout(__int64 a1, __int64 a2, IN6_ADDR *a3, __int64 *a4)
{
  __int64 v4; // rax
  _DWORD *v5; // rbx
  char v6; // bp
  __int64 *v7; // rsi
  int v10; // r14d
  _DWORD *v12; // rcx
  int v14; // ecx
  __int64 v15; // r11
  __int64 *v16; // r10
  char v17; // r15
  char v18; // al

  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0LL;
  *a4 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v10 = a2;
  if ( (*(_DWORD *)(v4 + 28) & 2) != 0 )
  {
    v5 = (_DWORD *)(a1 + 472);
    *a3 = in6addr_allroutersonlink;
    v12 = (_DWORD *)*(unsigned int *)(a1 + 476);
    if ( !(_DWORD)v12 || (int)a2 - (int)v12 < 0 )
      return 0;
LABEL_5:
    if ( *v5 )
    {
      v14 = (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v12, a2) != 0 ? 2 : 8;
      v5[1] = v10 + v14;
      if ( !(v10 + v14) )
        v5[1] = 1;
      --*v5;
      v6 = 1;
    }
    else
    {
      v5[1] = 0;
      v18 = *(_BYTE *)(a1 + 393);
      if ( (v18 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 393) = v18 & 0xFB;
        Ipv6pResetAutoConfiguredSettings(a1, 0);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
        return v6;
      v5[1] = v10 + 1800;
      if ( v10 == -1800 )
        v5[1] = 1;
      *v5 = 3;
      v6 = 1;
      if ( *((_DWORD *)v7 + 6) )
      {
        *((_DWORD *)v7 + 6) = 0;
        Ipv6NotifyPotentialRouterChange(a1, v7);
      }
    }
    *a4 = IppFindLinkLocalUnicastAddress(a1);
    return v6;
  }
  v12 = (_DWORD *)(a1 + 476);
  v15 = a1 + 456;
  v16 = *(__int64 **)(a1 + 456);
  v17 = 0;
  *v12 = 0;
  if ( v16 == (__int64 *)(a1 + 456) )
    return 0;
  do
  {
    a2 = *((unsigned int *)v16 + 5);
    v7 = v16;
    if ( !(_DWORD)a2 )
      goto LABEL_22;
    if ( (int)a2 - v10 <= 0 )
    {
      v5 = v16 + 2;
      if ( !v17 )
      {
        v17 = 1;
        *a3 = *(IN6_ADDR *)((char *)v16 + 30);
        goto LABEL_22;
      }
      LODWORD(a2) = v10 + 1;
      *((_DWORD *)v16 + 5) = v10 + 1;
      if ( v10 == -1 )
      {
        *((_DWORD *)v16 + 5) = 1;
        LODWORD(a2) = 1;
      }
    }
    RtlUpdateNextExpirationTick(v12, a2);
LABEL_22:
    v16 = (__int64 *)*v16;
  }
  while ( v16 != (__int64 *)v15 );
  if ( v5 )
    goto LABEL_5;
  return 0;
}
