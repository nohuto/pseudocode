/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList @ 0x1401A3D50 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     NetioEtwTraceNblOobInfo @ 0x140039AB4 (NetioEtwTraceNblOobInfo.c)
 *     FlpValidateNetBufferListChain @ 0x14003A110 (FlpValidateNetBufferListChain.c)
 *     FlpTeredoShuntAndReceiveNetBufferListChain @ 0x14003AB40 (FlpTeredoShuntAndReceiveNetBufferListChain.c)
 *     FlpUpdateFastPathCounters @ 0x14003ABEC (FlpUpdateFastPathCounters.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpLogPacketDiscardWithType @ 0x14003B370 (FlpLogPacketDiscardWithType.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1400C1D7C (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpFlsInterceptReceivePackets @ 0x14012974C (FlpFlsInterceptReceivePackets.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x14019C3B8 (FlpSplitNetBufferListChainByIsolationId.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter)
{
  unsigned int v1; // ebx
  __int64 v2; // r14
  unsigned int v3; // r12d
  __int64 v4; // rdi
  _QWORD *v5; // rsi
  int v6; // edx
  int v7; // r8d
  KIRQL CurrentIrql; // r13
  char v9; // r15
  int v10; // eax
  __int64 v11; // rcx
  int v12; // esi
  ULONG v13; // eax
  ULONG v14; // r14d
  int v15; // r8d
  __int64 v16; // rcx
  void (__fastcall *v17)(__int64, _QWORD *); // rax
  __int64 v18; // rcx
  _QWORD *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r14
  __int64 v23; // rdx
  int v24; // r8d
  int v25; // r9d
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r8d
  int v30; // r9d
  ULONG v31; // r12d
  void (__fastcall *v32)(__int64, _QWORD *); // rax
  __int64 v33; // rcx
  _QWORD *v34; // [rsp+40h] [rbp-38h] BYREF
  __int64 v35; // [rsp+48h] [rbp-30h]
  _QWORD *v36; // [rsp+50h] [rbp-28h] BYREF
  _DWORD *v37; // [rsp+58h] [rbp-20h]
  __int64 v38; // [rsp+60h] [rbp-18h] BYREF
  _QWORD *v39; // [rsp+68h] [rbp-10h] BYREF
  unsigned __int16 v40; // [rsp+C0h] [rbp+48h]
  ULONG Count; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v42; // [rsp+D0h] [rbp+58h]
  unsigned int v43; // [rsp+D8h] [rbp+60h]

  v1 = 0;
  v2 = Parameter[5];
  v3 = *((_DWORD *)Parameter + 8);
  v4 = *Parameter;
  v39 = (_QWORD *)Parameter[1];
  v37 = (_DWORD *)Parameter[3];
  v42 = *((_DWORD *)Parameter + 5);
  v43 = v3;
  v35 = v2;
  v34 = 0LL;
  v36 = 0LL;
  Count = 0;
  v38 = 0LL;
  v5 = v39;
  CurrentIrql = KeGetCurrentIrql();
  v9 = CurrentIrql >= 2u;
  v40 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
  if ( (byte_1402339C9 & 0x20) != 0 )
  {
    while ( v5 )
    {
      NetioEtwTraceNblOobInfo(v5, 1, v7);
      v5 = (_QWORD *)*v5;
    }
  }
  if ( (v3 & 2) != 0
    || (v10 = *(_DWORD *)(v4 + 312)) != 0 && v10 != 9
    || !*(_DWORD *)(v4 + 944) && (v11 = *(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL)) != 0 && !*(_BYTE *)(v11 + 24) )
  {
    v12 = (int)v37;
    goto LABEL_8;
  }
  LOBYTE(v6) = CurrentIrql >= 2u;
  v13 = FlpValidateNetBufferListChain(v4, v6, 0, (unsigned int)&v34, (__int64)&v39);
  v42 -= v13;
  v14 = v13;
  if ( !v13 )
  {
LABEL_20:
    v12 = (int)v37;
    goto LABEL_19;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), v13) )
  {
    v12 = (int)v37;
    *v37 += v14;
    FlpTeredoShuntAndReceiveNetBufferListChain(v4, &v34, v3);
    if ( v34 )
    {
      if ( !*(_DWORD *)(v4 + 944) )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL);
        if ( v16
          && !*(_BYTE *)(v16 + 24)
          && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v16 + 16), 1u) )
        {
          v25 = 2048;
          if ( v40 != 2 )
            LOWORD(v25) = -31011;
          FlpFlsInterceptReceivePackets(*(_QWORD *)(v4 + 288), (_DWORD)v34, v24, v25, 1, v9, v3);
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL) + 16LL),
            1u);
        }
        else
        {
          FlpUpdateFastPathCounters(v40, v14);
          v17 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 216LL) + 8LL)
                                                         + 72LL);
          v18 = *(_QWORD *)(v4 + 304);
          if ( v17 == IpFlcReceivePreValidatedPackets )
            IpFlcReceivePreValidatedPackets(v18, v34);
          else
            v17(v18, v34);
        }
        goto LABEL_19;
      }
      while ( 1 )
      {
        LOBYTE(v15) = CurrentIrql >= 2u;
        FlpSplitNetBufferListChainByIsolationId(
          v4,
          (unsigned int)&v34,
          v15,
          (unsigned int)&v36,
          (__int64)&Count,
          (__int64)&v38);
        v26 = v38;
        if ( v38 )
          break;
        FlpLogPacketDiscardWithType(
          *(_QWORD *)(v4 + 288),
          (_DWORD)v36,
          1,
          Count,
          14,
          *(_DWORD *)(v4 + 944),
          *(_DWORD *)(*(_QWORD *)(v4 + 288) + 204LL),
          -536854526);
        LOBYTE(v27) = CurrentIrql >= 2u;
        NetioDereferenceNetBufferListChain(v36, v27);
LABEL_54:
        if ( !v34 )
          goto LABEL_20;
      }
      v28 = *(_QWORD *)(v38 + 256);
      if ( v28 )
      {
        if ( !*(_BYTE *)(v28 + 24)
          && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v28 + 16), 1u) )
        {
          v30 = 2048;
          v26 = v38;
          if ( v40 != 2 )
            LOWORD(v30) = -31011;
          FlpFlsInterceptReceivePackets(v38, (_DWORD)v36, v29, v30, 1, v9, v3);
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v26 + 256) + 16LL), 1u);
          v31 = Count;
          goto LABEL_53;
        }
        v26 = v38;
      }
      v31 = Count;
      FlpUpdateFastPathCounters(v40, Count);
      v32 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 216LL) + 8LL)
                                                     + 72LL);
      v33 = *(_QWORD *)(v26 + 144);
      if ( v32 == IpFlcReceivePreValidatedPackets )
        IpFlcReceivePreValidatedPackets(v33, v36);
      else
        v32(v33, v36);
LABEL_53:
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v26 + 56), v31);
      v3 = v43;
      goto LABEL_54;
    }
LABEL_19:
    LODWORD(v2) = v35;
LABEL_8:
    if ( v42 )
      FlpReceiveNonPreValidatedNetBufferListChain(v4, (_DWORD)v39, v2, v12, v3);
    return;
  }
  v19 = v34;
  FlpLogPacketDiscardWithType(
    *(_QWORD *)(v4 + 288),
    (_DWORD)v34,
    1,
    v14,
    8,
    0,
    *(_DWORD *)(*(_QWORD *)(v4 + 288) + 204LL),
    -536854526);
  v22 = v35;
  while ( v19 )
  {
    if ( v22 )
      NetioUpdateNetBufferListContext(v19, FlpCompleteNdisNetBufferListChain, v4);
    WfpNblInfoClearFlags(v19, 1LL, v21);
    v19 = (_QWORD *)*v19;
  }
  LOBYTE(v20) = CurrentIrql >= 2u;
  NetioDereferenceNetBufferListChain(v34, v20);
  if ( v39 )
  {
    if ( v22 )
    {
      LOBYTE(v1) = CurrentIrql >= 2u;
      FlpNdisReturnNetBufferListsWrapper(v4, v39, v1, v42);
    }
    else
    {
      LOBYTE(v23) = CurrentIrql >= 2u;
      NetioDereferenceNetBufferListChain(v39, v23);
    }
  }
}
