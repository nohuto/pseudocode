/*
 * XREFs of IpIpsProviderQueryNextHopInformation
 * Callers:
 *     IpIpsProviderResolveNeighbor
 * Callees:
 *     IpIpsAcquireServiceChainRundownProtection
 *     IppFindIpsClientInServiceChain
 *     WPP_SF_SD
 */

__int64 __fastcall IpIpsProviderQueryNextHopInformation(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  __int64 v7; // rsi
  _QWORD *IpsClientInServiceChain; // rax
  __int64 result; // rax
  int v10; // ecx

  v6 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_DWORD *)(a3 + 24) = 0;
  *(_DWORD *)a3 = v6;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 96LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v7) )
  {
    IpsClientInServiceChain = IppFindIpsClientInServiceChain((_QWORD *)v7, a1);
    if ( IpsClientInServiceChain )
    {
      *(_QWORD *)(a3 + 8) = IpsClientInServiceChain[3];
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 16), 1u);
  }
  else
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_SD(
        WPP_GLOBAL_Control->Logger,
        0x46u,
        (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
        (const wchar_t *)(a1 + 28),
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL));
    }
  }
  result = *(unsigned int *)(**(_QWORD **)(a2 + 8) + 20LL);
  *(_DWORD *)(a3 + 16) = result;
  if ( *(_DWORD *)a2 == 1701736521 )
  {
    result = *(_QWORD *)(a2 + 16);
    v10 = *(_DWORD *)(result + 92);
  }
  else
  {
    *(_DWORD *)(a3 + 24) |= 1u;
    v10 = -1;
  }
  *(_DWORD *)(a3 + 20) = v10;
  return result;
}
