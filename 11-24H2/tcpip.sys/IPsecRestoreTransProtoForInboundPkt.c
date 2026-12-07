/*
 * XREFs of IPsecRestoreTransProtoForInboundPkt
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     IPsecCopy5TupleToEventHeader
 *     IPSecIsInboundContextTunnel
 *     IPSecPacketIsContextRcvPass1
 *     memset
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecRestoreTransProtoForInboundPkt(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        unsigned int *a6,
        _DWORD *a7)
{
  __int64 v11; // rbx
  _QWORD *v12; // rax
  _DWORD *v13; // r14
  unsigned int **v14; // rax
  __int128 v16; // xmm0
  _OWORD **v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  _QWORD v20[6]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v21; // [rsp+58h] [rbp-B0h]
  _OWORD v22[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v23[30]; // [rsp+A8h] [rbp-60h] BYREF
  int v24; // [rsp+198h] [rbp+90h] BYREF
  __int64 v25; // [rsp+19Ch] [rbp+94h]
  int v26; // [rsp+1A4h] [rbp+9Ch]
  __int64 v27; // [rsp+1A8h] [rbp+A0h]
  __int64 v28; // [rsp+1B0h] [rbp+A8h]

  v11 = 0LL;
  v12 = (_QWORD *)WfpNblInfoGet();
  if ( !v12 || v12 == MmBadPointer )
  {
    v13 = 0LL;
  }
  else
  {
    v13 = (_DWORD *)v12[3];
  }
  if ( *a7 == 258 && v13 && (unsigned int)IPSecIsInboundContextTunnel(v13) && IPSecPacketIsContextRcvPass1(a1) )
  {
    v19 = v13[120];
    if ( v19 == 41 || v19 == 4 )
    {
      *a7 = v19;
    }
    else
    {
      v11 = WfpReportSysErrorAsNtStatus(v18, "IPsecRestoreTransProtoForInboundPkt", -1070202875);
    }
  }
  if ( v11 )
  {
    memset(v20, 0, sizeof(v20));
    v21 = 0LL;
    if ( a2 == 2 )
    {
      v14 = *(unsigned int ***)(a5 + 16);
      HIDWORD(v20[0]) = _byteswap_ulong(*a6);
      LODWORD(v20[0]) = 4;
      LODWORD(v20[1]) = _byteswap_ulong(**v14);
    }
    else
    {
      v16 = *(_OWORD *)a6;
      v17 = *(_OWORD ***)(a5 + 16);
      LODWORD(v20[0]) = 6;
      *(_OWORD *)((char *)v20 + 4) = v16;
      *(_OWORD *)((char *)&v20[2] + 4) = **v17;
    }
    WORD2(v21) = __ROR2__(a3, 8);
    WORD3(v21) = __ROR2__(a4, 8);
    BYTE8(v21) = 0;
    memset(v23, 0, sizeof(v23));
    v26 = 0;
    v28 = 0LL;
    memset(v22, 0, sizeof(v22));
    _InterlockedIncrement(&dword_14022F7C4);
    if ( (unsigned int)FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL, 0LL) )
    {
      IPsecCopy5TupleToEventHeader((int *)v20, 1, (__int64)v23);
      v23[18] = &v24;
      LODWORD(v23[17]) = 4;
      v24 = v11;
      v25 = 1LL;
      v27 = 0LL;
      FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, (__int64)v23, a1, 0LL);
    }
  }
  return (unsigned int)v11;
}
