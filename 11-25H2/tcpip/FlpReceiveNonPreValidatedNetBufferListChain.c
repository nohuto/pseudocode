/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     FlpLogPacketDiscardWithType @ 0x14003B370 (FlpLogPacketDiscardWithType.c)
 *     FlpParsePacket @ 0x14003B480 (FlpParsePacket.c)
 *     FlpFilterInterface @ 0x14003BB10 (FlpFilterInterface.c)
 *     FlpUpdateNblRealArrivalInterface @ 0x14003BB40 (FlpUpdateNblRealArrivalInterface.c)
 *     FlpUpdateSlowPathCounters @ 0x14003BB70 (FlpUpdateSlowPathCounters.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1400C213C (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpFlsInterceptReceivePackets @ 0x1401299EC (FlpFlsInterceptReceivePackets.c)
 *     FlpAcceptPacket @ 0x14019C0CC (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x14019C208 (FlpSplitNetBufferListChainByIsolationId.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall FlpReceiveNonPreValidatedNetBufferListChain(__int64 a1, _QWORD *a2, __int64 a3, _DWORD *a4, int a5)
{
  _DWORD *v5; // r12
  _QWORD *v6; // rsi
  ULONG v7; // r13d
  ULONG v8; // r14d
  bool v10; // r15
  __int64 v11; // r8
  _QWORD *v12; // rdx
  __int64 *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rdi
  int v16; // esi
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 *v20; // rax
  int v21; // r14d
  __int64 v22; // r12
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 (__fastcall *v25)(__int64, __int64, __int64); // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  _QWORD *v28; // rdx
  _QWORD *v29; // rsi
  BOOL v30; // r14d
  _QWORD *i; // rdi
  __int64 *v32; // rax
  __int64 v33; // r14
  __int64 v34; // rax
  __int64 v35; // rdi
  _QWORD *v36; // rdi
  __int64 (__fastcall *v37)(PNET_BUFFER_LIST); // rdx
  int v38; // r8d
  int v39; // r9d
  __int64 v40; // rdi
  __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // r8d
  int v44; // r9d
  ULONG v45; // r14d
  __int64 v46; // r8
  __int64 (__fastcall *v47)(__int64, __int64, __int64); // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdi
  __int64 v51; // rdx
  __int64 v52; // rcx
  ULONG v53; // [rsp+48h] [rbp-61h] BYREF
  unsigned __int16 v54; // [rsp+4Ch] [rbp-5Dh]
  KIRQL CurrentIrql; // [rsp+4Eh] [rbp-5Bh]
  unsigned __int16 v56; // [rsp+50h] [rbp-59h] BYREF
  __int16 v57; // [rsp+54h] [rbp-55h] BYREF
  unsigned int v58; // [rsp+58h] [rbp-51h]
  _QWORD *v59; // [rsp+60h] [rbp-49h] BYREF
  _QWORD *v60; // [rsp+68h] [rbp-41h] BYREF
  __int64 v61; // [rsp+70h] [rbp-39h] BYREF
  __int64 v62; // [rsp+78h] [rbp-31h] BYREF
  int v63; // [rsp+80h] [rbp-29h] BYREF
  ULONG Count; // [rsp+84h] [rbp-25h]
  ULONG CurrentProcessorNumber; // [rsp+88h] [rbp-21h]
  __int64 *v66; // [rsp+90h] [rbp-19h]
  __int64 *v67; // [rsp+98h] [rbp-11h]
  __int64 *v68; // [rsp+A0h] [rbp-9h]
  _QWORD *v69; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v70; // [rsp+B0h] [rbp+7h] BYREF
  bool v71; // [rsp+108h] [rbp+5Fh]
  _QWORD *v73; // [rsp+110h] [rbp+67h]

  v5 = a4;
  v70 = 0LL;
  v6 = 0LL;
  v63 = 0;
  v7 = 0;
  v56 = 0;
  v8 = 0;
  v57 = 0;
  v69 = 0LL;
  v61 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v58 = 0;
  v53 = 0;
  Count = 0;
  v62 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v10 = CurrentIrql >= 2u;
  v71 = CurrentIrql >= 2u;
  v54 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v12 = &v69;
  v66 = (__int64 *)&v69;
  v68 = &v61;
  v13 = (__int64 *)&v59;
  v14 = a2;
  v67 = (__int64 *)&v59;
  v15 = (__int64)a2;
  if ( !a2 )
  {
LABEL_19:
    *v5 += v7;
    if ( !v6 )
      goto LABEL_20;
    *v13 = 0LL;
    if ( !*(_DWORD *)(a1 + 944) )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 256LL);
      if ( v23
        && !*(_BYTE *)(v23 + 24)
        && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v23 + 16), 1u) )
      {
        v21 = a5;
        v39 = 2048;
        if ( v54 != 2 )
          LOWORD(v39) = -31011;
        FlpFlsInterceptReceivePackets(*(_QWORD *)(a1 + 288), (_DWORD)v59, v38, v39, 0, v10, a5);
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 256LL) + 16LL),
          1u);
      }
      else
      {
        v21 = a5;
        FlpUpdateSlowPathCounters(CurrentProcessorNumber, v54, v53, a5, v10);
        LOBYTE(v24) = v10;
        v25 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL)
                                                                              + 8LL)
                                                                  + 64LL);
        v26 = *(_QWORD *)(a1 + 304);
        if ( v25 == IpFlcReceivePackets )
          IppReceivePackets(v26, v59, v10, 0);
        else
          v25(v26, (__int64)v59, v24);
      }
      goto LABEL_21;
    }
    if ( !v59 )
    {
LABEL_20:
      v21 = a5;
LABEL_21:
      if ( !v61 )
      {
LABEL_22:
        if ( Count )
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), Count);
        v22 = a3;
        goto LABEL_25;
      }
      *v68 = 0LL;
      if ( !*(_DWORD *)(a1 + 944) )
      {
        v27 = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 256LL);
        if ( v27
          && !*(_BYTE *)(v27 + 24)
          && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v27 + 16), 1u) )
        {
          FlpFlsInterceptReceivePackets(*(_QWORD *)(a1 + 288), v61, v11, 2054, 0, v10, v21);
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 256LL) + 16LL),
            1u);
        }
        else
        {
          LOBYTE(v11) = v10;
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(a1 + 32) + 416LL))(
            *(_QWORD *)(a1 + 288),
            v61,
            v11);
        }
        goto LABEL_22;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v61 )
            goto LABEL_22;
          LOBYTE(v11) = v10;
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v61,
            v11,
            (unsigned int)&v60,
            (__int64)&v53,
            (__int64)&v62);
          v50 = v62;
          if ( v62 )
            break;
          FlpLogPacketDiscardWithType(
            *(_QWORD *)(a1 + 288),
            (_DWORD)v60,
            1,
            v53,
            14,
            *(_DWORD *)(a1 + 1100),
            7,
            -536854527);
          LOBYTE(v51) = v10;
          NetioDereferenceNetBufferListChain(v60, v51);
        }
        v52 = *(_QWORD *)(v62 + 256);
        if ( v52 )
        {
          if ( !*(_BYTE *)(v52 + 24)
            && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v52 + 16), 1u) )
          {
            v50 = v62;
            FlpFlsInterceptReceivePackets(v62, v61, v49, 2054, 0, v10, v21);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v50 + 256) + 16LL), 1u);
            goto LABEL_95;
          }
          v50 = v62;
        }
        LOBYTE(v49) = v10;
        (*(void (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)(a1 + 32) + 416LL))(v50, v60, v49);
LABEL_95:
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v50 + 56), v53);
      }
    }
    while ( 1 )
    {
      LOBYTE(v11) = v10;
      FlpSplitNetBufferListChainByIsolationId(
        a1,
        (unsigned int)&v59,
        v11,
        (unsigned int)&v60,
        (__int64)&v53,
        (__int64)&v62);
      v40 = v62;
      if ( v62 )
        break;
      FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 288), (_DWORD)v60, 1, v53, 14, *(_DWORD *)(a1 + 1100), 3, -536854527);
      LOBYTE(v41) = v10;
      NetioDereferenceNetBufferListChain(v60, v41);
LABEL_83:
      if ( !v59 )
        goto LABEL_20;
    }
    v42 = *(_QWORD *)(v62 + 256);
    if ( v42 )
    {
      if ( !*(_BYTE *)(v42 + 24)
        && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v42 + 16), 1u) )
      {
        v40 = v62;
        v44 = 2048;
        if ( v54 != 2 )
          LOWORD(v44) = -31011;
        FlpFlsInterceptReceivePackets(v62, (_DWORD)v60, v43, v44, 0, v10, a5);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v40 + 256) + 16LL), 1u);
        v45 = v53;
        goto LABEL_82;
      }
      v40 = v62;
    }
    v45 = v53;
    FlpUpdateSlowPathCounters(CurrentProcessorNumber, v54, v53, a5, v10);
    LOBYTE(v46) = v10;
    v47 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL)
                                                                          + 8LL)
                                                              + 64LL);
    v48 = *(_QWORD *)(v40 + 144);
    if ( v47 == IpFlcReceivePackets )
      IppReceivePackets(v48, v60, v10, 0);
    else
      v47(v48, (__int64)v60, v46);
LABEL_82:
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v40 + 56), v45);
    goto LABEL_83;
  }
  v16 = a5 & 2;
  do
  {
    v73 = (_QWORD *)*v14;
    if ( **(_QWORD **)(v15 + 8) )
    {
      FlpLogPacketDiscardWithType(
        *(_QWORD *)(a1 + 288),
        v15,
        1,
        1,
        15,
        0,
        *(_DWORD *)(*(_QWORD *)(a1 + 288) + 204LL),
        -536854527);
      if ( (a5 & 2) == 0 )
      {
        v32 = v66;
        ++v58;
        v66 = (__int64 *)v15;
        *v32 = v15;
      }
      v16 = a5 & 2;
    }
    else if ( (unsigned __int8)FlpParsePacket(
                                 (unsigned int)&v70,
                                 (unsigned int)&v63,
                                 (unsigned int)&v56,
                                 (unsigned int)&v57,
                                 a1,
                                 v15)
           && (!(unsigned __int8)FlpFilterInterface(a1)
            || (LOBYTE(v17) = v10, v16 = a5 & 2, (unsigned __int8)FlpAcceptPacket(v70, v63, a1, v17, 0, v15))) )
    {
      if ( !v16 )
      {
        if ( a3 )
          NetioInitializeNetBufferListContext(v15, 0LL, a3, a1);
        *(_DWORD *)(v15 + 136) |= 0x20000000u;
LABEL_10:
        FlpUpdateNblRealArrivalInterface(v15, a1);
        if ( v63 )
          *(_DWORD *)(v15 + 136) |= 0x40000000u;
        v18 = v56;
        ++v7;
        v19 = *(_QWORD *)(v15 + 8);
        *(_DWORD *)(v15 + 140) = 0;
        NetioAdvanceNetBuffer(v19, v18);
        if ( v57 == 2054 )
        {
          v20 = v68;
          v68 = (__int64 *)v15;
        }
        else
        {
          v20 = v67;
          v53 = v8 + 1;
          v67 = (__int64 *)v15;
        }
LABEL_14:
        *v20 = v15;
        goto LABEL_15;
      }
      LOBYTE(v17) = v10;
      v33 = v15;
      v34 = NetioAllocateAndReferenceCopyNetBufferListEx(v15, FlpFreeNetBufferListChain, a1, v17);
      v15 = v34;
      if ( v34 )
      {
        NetioCopyNetBufferListInformation(v34, v33);
        ++Count;
        v8 = v53;
        goto LABEL_10;
      }
      FlpLogPacketDiscardWithType(
        *(_QWORD *)(a1 + 288),
        v33,
        1,
        1,
        7,
        0,
        *(_DWORD *)(*(_QWORD *)(a1 + 288) + 204LL),
        -536854527);
    }
    else
    {
      v16 = a5 & 2;
      if ( (a5 & 2) == 0 )
      {
        v20 = v66;
        ++v58;
        v66 = (__int64 *)v15;
        goto LABEL_14;
      }
    }
LABEL_15:
    v14 = v73;
    v8 = v53;
    v15 = (__int64)v73;
  }
  while ( v73 );
  if ( !v7 || ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v7) )
  {
    v6 = v59;
    v13 = v67;
    v5 = a4;
    goto LABEL_19;
  }
  v28 = v59;
  if ( v59 )
    FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 288), (_DWORD)v59, 1, v53, 8, 0, 3, -536854527);
  v35 = v61;
  if ( v61 )
    FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 288), v61, 1, v7 - v53, 8, 0, 7, -536854527);
  v22 = a3;
  *v67 = v35;
  v36 = v59;
  *v68 = 0LL;
  if ( v36 )
  {
    do
    {
      if ( a3 )
      {
        v37 = FlpCompleteNdisNetBufferListChain;
        if ( (a5 & 2) != 0 )
          v37 = (__int64 (__fastcall *)(PNET_BUFFER_LIST))NetioCompleteCopyNetBufferListChain;
        NetioUpdateNetBufferListContext(v36, v37, a1);
      }
      v36 = (_QWORD *)*v36;
    }
    while ( v36 );
    v10 = v71;
  }
  LOBYTE(v28) = v10;
  NetioDereferenceNetBufferListChain(v59, v28);
LABEL_25:
  if ( v69 )
  {
    *v66 = 0LL;
    v29 = v69;
    v30 = CurrentIrql >= 2u;
    for ( i = v69; i; i = (_QWORD *)*i )
      WfpNblInfoClearFlags(i, 1LL, v11);
    if ( v22 )
    {
      FlpNdisReturnNetBufferListsWrapper(a1, v29, v30, v58);
    }
    else
    {
      LOBYTE(v12) = v10;
      NetioDereferenceNetBufferListChain(v29, v12);
    }
  }
}
