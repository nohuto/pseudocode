/*
 * XREFs of IPsecGetTunnelEndpointsFromProviderContext @ 0x14027CF98
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1400F57D8 (IPSecIsOnlyActiveIPsec.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDetermineSecureFilterMatch @ 0x14027CD3C (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecGetTunnelEndpointsFromProviderContext(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rbx
  int v6; // r11d
  _DWORD *v7; // rcx
  int v9; // r8d
  __int64 v10; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // xmm0_8
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax

  v4 = *(_QWORD *)(a1 + 72);
  v5 = 0LL;
  v6 = 0;
  v7 = (_DWORD *)(a4 + 8);
  if ( *(_DWORD *)(v4 + 16) )
  {
    v9 = 6;
    *(_DWORD *)a4 = 6;
    *(_OWORD *)(a4 + 4) = *(_OWORD *)(v4 + 20);
    *(_OWORD *)(a4 + 20) = *(_OWORD *)(v4 + 36);
  }
  else
  {
    *(_DWORD *)a4 = 4;
    v9 = 4;
    *(_DWORD *)(a4 + 4) = *(_DWORD *)(v4 + 20);
    *v7 = *(_DWORD *)(v4 + 36);
  }
  v10 = *(_QWORD *)(v4 + 56);
  *(_QWORD *)(a4 + 40) = v10;
  *(_DWORD *)(a4 + 48) = *(_DWORD *)(a2 + 48);
  if ( v9 == 4 )
  {
    if ( !*v7 && !*(_QWORD *)(v4 + 80) )
      *v7 = *(_DWORD *)(a2 + 8);
    if ( !a3 && !*(_DWORD *)(a4 + 4) )
    {
      v6 = 1;
      *(_DWORD *)(a4 + 4) = *(_DWORD *)(a2 + 4);
    }
    if ( !v6 )
      goto LABEL_12;
  }
  else
  {
    v12 = *(_QWORD *)(a4 + 20);
    v13 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    v7 = (_DWORD *)v13;
    if ( !v12 )
      v12 = *(_QWORD *)(a4 + 28) - v13;
    if ( !v12 && !*(_QWORD *)(v4 + 80) )
      *(_OWORD *)(a4 + 20) = *(_OWORD *)(a2 + 20);
    if ( a3 )
      goto LABEL_12;
    v14 = *(_QWORD *)(a4 + 4);
    if ( !v14 )
      v14 = *(_QWORD *)(a4 + 12) - v13;
    if ( v14 )
      goto LABEL_12;
    *(_OWORD *)(a4 + 4) = *(_OWORD *)(a2 + 4);
  }
  v15 = *(_QWORD *)(a2 + 40);
  if ( !v10 )
  {
    *(_QWORD *)(a4 + 40) = v15;
    goto LABEL_12;
  }
  if ( v10 == v15 )
  {
LABEL_12:
    if ( *(_QWORD *)(v4 + 80) )
      *(_DWORD *)(a4 + 60) |= 1u;
    return v5;
  }
  v16 = WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPsecGetTunnelEndpointsFromProviderContext", -1073741811);
  v5 = v16;
  if ( v16 )
    WfpReportErrorIPSec(v16, "IPsecGetTunnelEndpointsFromProviderContext", 5198LL);
  return v5;
}
