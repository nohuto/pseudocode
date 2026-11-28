/*
 * XREFs of IPsecParseFwdPkt @ 0x14026C478
 * Callers:
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1402683C0 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x14027F5C8 (IPSecInboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x14018D704 (IPsecParseFwdPktForTransportLayerData.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IPsecParseFwdPkt(NET_BUFFER_LIST *fragmentGroupNblChain, __int64 a2, int a3, _OWORD *a4)
{
  __int64 v8; // r8
  _OWORD *v9; // rax
  int v10; // eax
  _DWORD *v11; // rcx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  _BYTE v22[96]; // [rsp+20h] [rbp-60h] BYREF

  memset(&v22[4], 0, 0x5CuLL);
  if ( *(_WORD *)a2 == 8 )
  {
    v11 = *(_DWORD **)(a2 + 8);
    *(_DWORD *)v22 = 4;
    if ( a3 )
    {
      *(_DWORD *)&v22[4] = v11[6];
      v12 = v11[2];
    }
    else
    {
      *(_DWORD *)&v22[4] = v11[2];
      v12 = v11[6];
    }
    *(_DWORD *)&v22[8] = v12;
    if ( v11[36] != 3 )
      goto LABEL_14;
    v10 = v11[38];
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)v22 = 6;
    if ( a3 )
    {
      *(_OWORD *)&v22[4] = *(_OWORD *)*(_QWORD *)(v8 + 24);
      v9 = *(_OWORD **)(v8 + 8);
    }
    else
    {
      *(_OWORD *)&v22[4] = *(_OWORD *)*(_QWORD *)(v8 + 8);
      v9 = *(_OWORD **)(v8 + 24);
    }
    *(_OWORD *)&v22[20] = *v9;
    if ( *(_DWORD *)(v8 + 144) != 3 )
      goto LABEL_14;
    v10 = *(_DWORD *)(v8 + 152);
  }
  if ( (v10 & 0x40) != 0 )
  {
    v13 = 1;
    goto LABEL_15;
  }
LABEL_14:
  v13 = 0;
LABEL_15:
  v14 = IPsecParseFwdPktForTransportLayerData(fragmentGroupNblChain, v13, a3, (int *)v22);
  v15 = v14;
  if ( v14 )
  {
    WfpReportErrorIPSec(v14, "IPsecParseFwdPkt", 532LL);
  }
  else
  {
    v16 = *(_OWORD *)&v22[16];
    *a4 = *(_OWORD *)v22;
    v17 = *(_OWORD *)&v22[32];
    a4[1] = v16;
    v18 = *(_OWORD *)&v22[48];
    a4[2] = v17;
    v19 = *(_OWORD *)&v22[64];
    a4[3] = v18;
    *(_DWORD *)&v22[88] = 1;
    v20 = *(_OWORD *)&v22[80];
    a4[4] = v19;
    a4[5] = v20;
  }
  return v15;
}
