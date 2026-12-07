/*
 * XREFs of TcpCreateSynTcb
 * Callers:
 *     TcpListenerReceive
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     InetGetCompartmentContext
 *     InetReferenceLocalAddressAf
 *     InetTryToAcquireWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplAllocateFromLookasideList
 *     RngGetBufferRngPool
 *     TcpApplySynOptionsToSynTcb
 *     TcpGetPartitionFromKey
 *     TcpipEvaluateTlFilter
 *     TcpipTraceActivityIDStart
 *     TcpValidateSynOptions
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
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // di
  __int64 v19; // rbx
  __int64 v20; // r10
  char v21; // al
  char v22; // cl
  char v23; // al
  __int64 v24; // rcx
  __int16 *v25; // rsi
  __int64 v26; // r9
  char *PartitionFromKey; // rax
  __int64 v28; // rdx
  int v29; // ecx
  unsigned int v30; // eax
  __int64 *CompartmentContext; // rax
  unsigned __int8 v32; // al
  int v33; // r14d
  char v34; // cl
  __int64 v35; // [rsp+20h] [rbp-79h]
  __int64 v36; // [rsp+28h] [rbp-71h]
  _OWORD v37[2]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v38; // [rsp+68h] [rbp-31h]
  unsigned __int128 Src; // [rsp+70h] [rbp-29h] BYREF
  GUID v40; // [rsp+80h] [rbp-19h] BYREF

  *(_QWORD *)&Src = a8;
  v38 = 0LL;
  *(_QWORD *)&v40.Data1 = a4;
  memset(v37, 0, sizeof(v37));
  result = PplAllocateFromLookasideList((__int64)SynTcbPool);
  v18 = 0;
  v19 = (__int64)result;
  if ( result )
  {
    TcpipTraceActivityIDStart((__int64)result, 5, v16, v17);
    memset((void *)v19, 0, 0xD0uLL);
    *(_BYTE *)(v19 + 139) |= 4u;
    KeInitializeSpinLock((PKSPIN_LOCK)v19);
    *(_QWORD *)(v19 + 72) = a2;
    *(_QWORD *)(v19 + 8) = 1LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
    v21 = *(_BYTE *)(v19 + 138);
    v22 = v21 & 0xF7;
    v23 = v21 | 8;
    if ( *(_QWORD *)(a1 + 48) != a2 )
    {
      v22 = v23;
    }
    *(_BYTE *)(v19 + 138) = v22;
    *(_QWORD *)(v19 + 104) = a11;
    *(_QWORD *)(v19 + 88) = a1;
    if ( v20 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), (unsigned int)v20) <= v20 )
    {
      __fastfail(v20 + 13);
    }
    v24 = *(_QWORD *)(v19 + 72);
    *(_QWORD *)(v19 + 80) = a7;
    InetReferenceLocalAddressAf(v24, a7);
    memmove((void *)(v19 + 112), (const void *)Src, *(unsigned __int16 *)(*(_QWORD *)(v19 + 72) + 72LL));
    v25 = (__int16 *)(v19 + 132);
    *(_DWORD *)(v19 + 128) = a9;
    v26 = v19 + 134;
    *(_WORD *)(v19 + 132) = a5;
    *(_WORD *)(v19 + 134) = a6;
    *(_QWORD *)(v19 + 56) = *(_QWORD *)&v40.Data1;
    *(_QWORD *)(v19 + 32) = a3;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v19 + 72) + 24LL) == 23 )
    {
      PartitionFromKey = TcpGetPartitionFromKey(a3);
      RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v28, (char *)(v19 + 164));
      v26 = v19 + 134;
    }
    v29 = *(_DWORD *)(v19 + 176);
    *(_BYTE *)(v19 + 136) = 2;
    v30 = *(_DWORD *)(a10 + 4);
    *(_BYTE *)(v19 + 139) |= 2u;
    *(_DWORD *)(v19 + 144) = _byteswap_ulong(v30) + 1;
    *(_WORD *)(v19 + 172) = *(_WORD *)(a2 + 208);
    *(_BYTE *)(v19 + 174) = *(_BYTE *)(a1 + 269);
    *(_DWORD *)(v19 + 176) = TcpGlobalDefaultTemplate & 0xFFFFFF | v29 & 0xFF000000;
    if ( dword_140229424 )
    {
      *(_BYTE *)(v19 + 139) ^= (*(_BYTE *)(v19 + 139) ^ (4
                                                       * TcpipEvaluateTlFilter(
                                                           *(_WORD *)(*(_QWORD *)(v19 + 72) + 24LL),
                                                           ***(_DWORD ***)(*(_QWORD *)(v19 + 80) + 8LL),
                                                           **(_QWORD **)(*(_QWORD *)(v19 + 80) + 16LL),
                                                           v19 + 112,
                                                           v19 + 132,
                                                           v26,
                                                           *(PEPROCESS *)(*(_QWORD *)(v19 + 88) + 56LL)))) & 4;
    }
    CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                      TcpCompartmentSet,
                                      **(_DWORD **)(*(_QWORD *)(v19 + 88) + 96LL));
    v32 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *v25);
    v33 = v32;
    if ( !v32 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"SYN_TCB failed to acquire weak port reference");
    }
    if ( dword_140229424 )
    {
      if ( (!TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 139) & 4) != 0) && (unk_1402339C6 & 0x10) != 0 )
      {
        LODWORD(v36) = v33;
        LOWORD(v35) = __ROR2__(*v25, 8);
        *(_QWORD *)v40.Data4 = 0LL;
        *(_QWORD *)&v40.Data1 = v19;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_WEAKREF_PORT,
          &v40,
          v19,
          v35,
          v36,
          a1);
      }
      if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 139) & 4) != 0) && (unk_1402339C7 & 1) != 0 )
      {
        LODWORD(v35) = (int)(*(_DWORD *)(v19 + 176) << 8) >> 8;
        Src = (unsigned __int64)v19;
        McTemplateK0pqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)L"Initializing Template SYNTCB",
          (const GUID *)&Src,
          v19,
          v35,
          L"Initializing Template SYNTCB");
      }
    }
    v34 = (*(_BYTE *)(a2 + 162) << 7) | *(_BYTE *)(v19 + 138) & 0x7F;
    *(_BYTE *)(v19 + 138) = v34;
    if ( v34 < 0 && (*(_BYTE *)(a10 + 13) & 0xC0) == 0xC0 )
    {
      v18 = 0x80;
    }
    *(_BYTE *)(v19 + 138) = v18 | v34 & 0x7F;
    TcpValidateSynOptions(a10, v37);
    TcpApplySynOptionsToSynTcb(v19, (__int64 *)v37);
    ++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)a12 + 5);
    return (PVOID)v19;
  }
  return result;
}
