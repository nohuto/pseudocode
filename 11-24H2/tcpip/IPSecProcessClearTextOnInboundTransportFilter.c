/*
 * XREFs of IPSecProcessClearTextOnInboundTransportFilter @ 0x14027BB9C
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027B1FC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1400CE770 (WfpGetTickCount.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x140101494 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     GetTupleStateAuthFwCount @ 0x140127E58 (GetTupleStateAuthFwCount.c)
 *     WfpOptionalGetCachedTupleContext @ 0x14015BFC4 (WfpOptionalGetCachedTupleContext.c)
 *     IPSecDetermineSaMatchInbound @ 0x14018BA3C (IPSecDetermineSaMatchInbound.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecProcessClearTextPacketOnSaInbound @ 0x140265250 (IPSecProcessClearTextPacketOnSaInbound.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecIsSaUDPESP @ 0x1402755AC (IPSecIsSaUDPESP.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x14027D888 (IPSecUpcallNotifyClearTextResponse.c)
 */

__int64 __fastcall IPSecProcessClearTextOnInboundTransportFilter(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v9; // rdi
  char v10; // r13
  __int16 v11; // r15
  __int64 v12; // rsi
  char v13; // bl
  __int64 matched; // rax
  __int64 v15; // rcx
  volatile signed __int32 *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  int IsSaUDPESP; // eax
  _DWORD *v20; // r8
  _DWORD *v21; // r11
  struct _LOCK_STATE_EX v23; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int32 v24; // [rsp+5Ch] [rbp-35h]
  volatile signed __int32 *v25; // [rsp+60h] [rbp-31h] BYREF
  __int128 v26[7]; // [rsp+68h] [rbp-29h] BYREF

  *(_WORD *)&v23.OldIrql = 0;
  v23.Flags = 0;
  memset(v26, 0, 0x40uLL);
  v25 = 0LL;
  v9 = 0LL;
  v10 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)v26);
  v11 = 2;
  v12 = **(_QWORD **)(a3 + 8);
  if ( v12 )
  {
    v13 = *(_BYTE *)(v12 + 200) & 1;
    if ( v13 )
      goto LABEL_14;
  }
  else
  {
    v13 = 0;
  }
  if ( (a4[6] & 2) == 0 )
  {
LABEL_14:
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v23);
    matched = IPSecDetermineSaMatchInbound(*a4, v26, (KSPIN_LOCK *)v12, (__int64)&v25);
    v16 = v25;
    v9 = matched;
    if ( !matched )
      IPSecRefOffloadParams(v15, v25);
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v23);
    if ( v9 )
    {
      v18 = a4[6];
      if ( (v18 & 1) != 0 && ((v18 & 2) == 0 || !v13) )
      {
        v9 = 0LL;
LABEL_33:
        if ( v16 )
          IPSecDeRefSa(v17, &v25);
        if ( v10 )
        {
          v9 = 0LL;
          goto LABEL_38;
        }
        if ( !v9 )
          goto LABEL_38;
LABEL_39:
        _InterlockedIncrement(&dword_14022F7B4);
        WfpReportErrorIPSec(v9, "IPSecProcessClearTextOnInboundTransportFilter", 4127LL);
        return v9;
      }
    }
    else
    {
      v17 = *((unsigned int *)v16 + 126);
      if ( (v17 & 0x40000000) != 0 && (a4[6] & 2) != 0 )
      {
        if ( v12 && (unsigned int)GetTupleStateAuthFwCount() )
        {
          v24 = 0;
          if ( LODWORD(v26[0]) == 4 )
            v24 = _byteswap_ulong(DWORD2(v26[0]));
          else
            v11 = 23;
          IsSaUDPESP = IPSecIsSaUDPESP((__int64)v16);
          WfpOptionalGetCachedTupleContext(
            v12,
            BYTE8(v26[3]),
            v11,
            __ROR2__(WORD2(v26[3]), 8),
            __ROR2__(WORD3(v26[3]), 8),
            v21,
            v20,
            a5,
            *(_DWORD *)(a3 + 44),
            IsSaUDPESP);
        }
        goto LABEL_33;
      }
      if ( (v17 & 0x1000) != 0 && WfpGetTickCount() < *((_QWORD *)v16 + 35) )
      {
        IPSecProcessClearTextPacketOnSaInbound((__int64)v16);
        goto LABEL_33;
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(v17, (int)"IPSecProcessClearTextOnInboundTransportFilter", -1070202873);
    goto LABEL_33;
  }
  if ( v12
    && (*(_DWORD *)(v12 + 48) & 0x100000) != 0
    && (*(_DWORD *)(v12 + 200) & 0x100) != 0
    && (*(_DWORD *)(v12 + 48) & 0x200000) == 0 )
  {
    v9 = IPSecUpcallNotifyClearTextResponse(v26);
    if ( v9 )
      goto LABEL_39;
    *(_DWORD *)(v12 + 284) = 0;
  }
  if ( (unsigned int)GetTupleStateAuthFwCount() )
  {
    v10 = 1;
    goto LABEL_14;
  }
LABEL_38:
  *a6 = 4098;
  return v9;
}
