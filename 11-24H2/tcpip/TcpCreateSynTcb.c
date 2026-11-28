/*
 * XREFs of TcpCreateSynTcb @ 0x140151320
 * Callers:
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     InetReferenceLocalAddressAf @ 0x14004E9CC (InetReferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x140060780 (InetGetCompartmentContext.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x140085638 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpipTraceActivityIDStart @ 0x14008A6F0 (TcpipTraceActivityIDStart.c)
 *     TcpGetPartitionFromKey @ 0x1400948A0 (TcpGetPartitionFromKey.c)
 *     TcpipEvaluateTlFilter @ 0x1400A7990 (TcpipEvaluateTlFilter.c)
 *     TcpValidateSynOptions @ 0x1400E8DA0 (TcpValidateSynOptions.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1400ECF40 (InetTryToAcquireWeakReferencePort.c)
 *     RngGetBufferRngPool @ 0x1400F21E8 (RngGetBufferRngPool.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1400F3164 (TcpApplySynOptionsToSynTcb.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x140106E0C (McTemplateK0pqz_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1401403BC (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

PVOID __fastcall TcpCreateSynTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12)
{
  PVOID result; // rax
  char v16; // di
  __int64 v17; // rbx
  __int64 v18; // r10
  char v19; // al
  char v20; // cl
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int16 *v24; // rsi
  __int64 v25; // r9
  char *PartitionFromKey; // rax
  __int64 v27; // rdx
  int v28; // ecx
  unsigned int v29; // eax
  __int64 *CompartmentContext; // rax
  unsigned __int8 v31; // al
  int v32; // r14d
  char v33; // cl
  __int64 v34; // [rsp+20h] [rbp-79h]
  __int64 v35; // [rsp+28h] [rbp-71h]
  _OWORD v36[2]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v37; // [rsp+68h] [rbp-31h]
  unsigned __int128 Src; // [rsp+70h] [rbp-29h] BYREF
  GUID v39; // [rsp+80h] [rbp-19h] BYREF

  *(_QWORD *)&Src = a8;
  v37 = 0LL;
  *(_QWORD *)&v39.Data1 = a4;
  memset(v36, 0, sizeof(v36));
  result = PplAllocateFromLookasideList((__int64)SynTcbPool);
  v16 = 0;
  v17 = (__int64)result;
  if ( result )
  {
    TcpipTraceActivityIDStart((__int64)result);
    memset((void *)v17, 0, 0xD0uLL);
    *(_BYTE *)(v17 + 139) |= 4u;
    KeInitializeSpinLock((PKSPIN_LOCK)v17);
    *(_QWORD *)(v17 + 72) = a2;
    *(_QWORD *)(v17 + 8) = 1LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
    v19 = *(_BYTE *)(v17 + 138);
    v20 = v19 & 0xF7;
    v21 = v19 | 8;
    if ( *(_QWORD *)(a1 + 48) != a2 )
      v20 = v21;
    *(_BYTE *)(v17 + 138) = v20;
    *(_QWORD *)(v17 + 104) = a11;
    *(_QWORD *)(v17 + 88) = a1;
    if ( v18 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), (unsigned int)v18) <= v18 )
      __fastfail(v18 + 13);
    v22 = *(_QWORD *)(v17 + 72);
    *(_QWORD *)(v17 + 80) = a7;
    InetReferenceLocalAddressAf(v22, a7);
    memmove((void *)(v17 + 112), (const void *)Src, *(unsigned __int16 *)(*(_QWORD *)(v17 + 72) + 72LL));
    v24 = (__int16 *)(v17 + 132);
    *(_DWORD *)(v17 + 128) = a9;
    v25 = v17 + 134;
    *(_WORD *)(v17 + 132) = a5;
    *(_WORD *)(v17 + 134) = a6;
    *(_QWORD *)(v17 + 56) = *(_QWORD *)&v39.Data1;
    *(_QWORD *)(v17 + 32) = a3;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v17 + 72) + 24LL) == 23 )
    {
      PartitionFromKey = TcpGetPartitionFromKey(a3, v23);
      RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v27, v17 + 164);
      v25 = v17 + 134;
    }
    v28 = *(_DWORD *)(v17 + 176);
    *(_BYTE *)(v17 + 136) = 2;
    v29 = *(_DWORD *)(a10 + 4);
    *(_BYTE *)(v17 + 139) |= 2u;
    *(_DWORD *)(v17 + 144) = _byteswap_ulong(v29) + 1;
    *(_WORD *)(v17 + 172) = *(_WORD *)(a2 + 208);
    *(_BYTE *)(v17 + 174) = *(_BYTE *)(a1 + 269);
    *(_DWORD *)(v17 + 176) = TcpGlobalDefaultTemplate & 0xFFFFFF | v28 & 0xFF000000;
    if ( dword_140229424 )
      *(_BYTE *)(v17 + 139) ^= (*(_BYTE *)(v17 + 139) ^ (4
                                                       * TcpipEvaluateTlFilter(
                                                           *(_WORD *)(*(_QWORD *)(v17 + 72) + 24LL),
                                                           ***(_DWORD ***)(*(_QWORD *)(v17 + 80) + 8LL),
                                                           **(_QWORD **)(*(_QWORD *)(v17 + 80) + 16LL),
                                                           v17 + 112,
                                                           v17 + 132,
                                                           v25,
                                                           *(PEPROCESS *)(*(_QWORD *)(v17 + 88) + 56LL)))) & 4;
    CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                      TcpCompartmentSet,
                                      **(_DWORD **)(*(_QWORD *)(v17 + 88) + 96LL));
    v31 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *v24);
    v32 = v31;
    if ( !v31 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"SYN_TCB failed to acquire weak port reference");
    if ( dword_140229424 )
    {
      if ( (!TcpipTraceFiltersExist || (*(_BYTE *)(v17 + 139) & 4) != 0) && (byte_1402339C6 & 0x10) != 0 )
      {
        LODWORD(v35) = v32;
        LOWORD(v34) = __ROR2__(*v24, 8);
        *(_QWORD *)v39.Data4 = 0LL;
        *(_QWORD *)&v39.Data1 = v17;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_WEAKREF_PORT,
          &v39,
          v17,
          v34,
          v35,
          a1);
      }
      if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v17 + 139) & 4) != 0) && (byte_1402339C7 & 1) != 0 )
      {
        LODWORD(v34) = (int)(*(_DWORD *)(v17 + 176) << 8) >> 8;
        Src = (unsigned __int64)v17;
        McTemplateK0pqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)L"Initializing Template SYNTCB",
          (const GUID *)&Src,
          v17,
          v34,
          L"Initializing Template SYNTCB");
      }
    }
    v33 = (*(_BYTE *)(a2 + 162) << 7) | *(_BYTE *)(v17 + 138) & 0x7F;
    *(_BYTE *)(v17 + 138) = v33;
    if ( v33 < 0 && (*(_BYTE *)(a10 + 13) & 0xC0) == 0xC0 )
      v16 = 0x80;
    *(_BYTE *)(v17 + 138) = v16 | v33 & 0x7F;
    TcpValidateSynOptions(a10, v36);
    TcpApplySynOptionsToSynTcb(v17, (__int64 *)v36);
    ++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)a12 + 5);
    return (PVOID)v17;
  }
  return result;
}
