/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList
 * Callees:
 *     _guard_dispatch_icall
 *     FlpFlsInterceptReceivePackets
 *     FlpLogPacketDiscardWithType
 *     FlpNdisReturnNetBufferListsWrapper
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlpSplitNetBufferListChainByIsolationId
 *     FlpTeredoShuntAndReceiveNetBufferListChain
 *     FlpUpdateFastPathCounters
 *     FlpValidateNetBufferListChain
 *     IpFlcReceivePreValidatedPackets
 *     NetioEtwTraceNblOobInfo
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter)
{
  ULONG v1; // ebx
  __int64 v2; // r14
  int v3; // r12d
  __int64 v4; // rdi
  SLIST_HEADER *Alignment; // rsi
  __int64 v6; // r8
  KIRQL CurrentIrql; // r13
  char v8; // r15
  int v9; // eax
  __int64 v10; // rcx
  _DWORD *v11; // rsi
  ULONG v12; // eax
  unsigned int v13; // r14d
  __int64 v14; // r8
  __int64 v15; // rcx
  void (__fastcall *v16)(__int64, __int64); // rax
  __int64 v17; // rcx
  __int64 *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // r8
  __int16 v23; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v24; // rsi
  __int64 v25; // rdx
  ULONG_PTR v26; // rcx
  __int64 v27; // r8
  __int16 v28; // r9
  ULONG v29; // r12d
  void (__fastcall *v30)(__int64, __int64); // rax
  __int64 Flink; // rcx
  __int64 *v32; // [rsp+40h] [rbp-38h] BYREF
  __int64 v33; // [rsp+48h] [rbp-30h]
  __int64 *v34; // [rsp+50h] [rbp-28h] BYREF
  _DWORD *v35; // [rsp+58h] [rbp-20h]
  __int64 v36; // [rsp+60h] [rbp-18h] BYREF
  _NET_BUFFER_LIST *v37; // [rsp+68h] [rbp-10h] BYREF
  __int16 v38; // [rsp+C0h] [rbp+48h]
  ULONG Count; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v40; // [rsp+D0h] [rbp+58h]
  int v41; // [rsp+D8h] [rbp+60h]

  v1 = 0;
  v2 = Parameter[5];
  v3 = *((_DWORD *)Parameter + 8);
  v4 = *Parameter;
  v37 = (_NET_BUFFER_LIST *)Parameter[1];
  v35 = (_DWORD *)Parameter[3];
  v40 = *((_DWORD *)Parameter + 5);
  v41 = v3;
  v33 = v2;
  v32 = 0LL;
  v34 = 0LL;
  Count = 0;
  v36 = 0LL;
  Alignment = (SLIST_HEADER *)v37;
  CurrentIrql = KeGetCurrentIrql();
  v8 = CurrentIrql >= 2u;
  v38 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
  if ( (unk_1402339C9 & 0x20) != 0 )
  {
    while ( Alignment )
    {
      NetioEtwTraceNblOobInfo(Alignment, 1LL, v6);
      Alignment = (SLIST_HEADER *)Alignment->Alignment;
    }
  }
  if ( (v3 & 2) != 0
    || (v9 = *(_DWORD *)(v4 + 312)) != 0 && v9 != 9
    || !*(_DWORD *)(v4 + 944) && (v10 = *(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL)) != 0 && !*(_BYTE *)(v10 + 24) )
  {
    v11 = v35;
    goto LABEL_8;
  }
  v12 = FlpValidateNetBufferListChain(v4, v8, 0, &v32, (__int64 *)&v37);
  v40 -= v12;
  v13 = v12;
  if ( !v12 )
  {
LABEL_20:
    v11 = v35;
    goto LABEL_19;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), v12) )
  {
    v11 = v35;
    *v35 += v13;
    FlpTeredoShuntAndReceiveNetBufferListChain(v4, (__int64 *)&v32, v3);
    if ( v32 )
    {
      if ( !*(_DWORD *)(v4 + 944) )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL);
        if ( v15
          && !*(_BYTE *)(v15 + 24)
          && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u) )
        {
          v23 = 2048;
          if ( v38 != 2 )
          {
            v23 = -31011;
          }
          FlpFlsInterceptReceivePackets(*(_QWORD *)(v4 + 288), v32, v22, v23, 1, v8, v3);
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL) + 16LL),
            1u);
        }
        else
        {
          FlpUpdateFastPathCounters(v38, v13);
          v16 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 216LL) + 8LL)
                                                        + 72LL);
          v17 = *(_QWORD *)(v4 + 304);
          if ( v16 == IpFlcReceivePreValidatedPackets )
          {
            IpFlcReceivePreValidatedPackets(v17, (__int64)v32);
          }
          else
          {
            v16(v17, (__int64)v32);
          }
        }
        goto LABEL_19;
      }
      while ( 1 )
      {
        LOBYTE(v14) = CurrentIrql >= 2u;
        FlpSplitNetBufferListChainByIsolationId(
          v4,
          (_QWORD ***)&v32,
          v14,
          &v34,
          &Count,
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v36);
        v24 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v36;
        if ( v36 )
        {
          break;
        }
        FlpLogPacketDiscardWithType(
          *(_QWORD *)(v4 + 288),
          (__int64)v34,
          1LL,
          Count,
          14,
          *(_DWORD *)(v4 + 944),
          *(_DWORD *)(*(_QWORD *)(v4 + 288) + 204LL),
          -536854526);
        LOBYTE(v25) = CurrentIrql >= 2u;
        NetioDereferenceNetBufferListChain((__int64)v34, v25);
LABEL_54:
        if ( !v32 )
        {
          goto LABEL_20;
        }
      }
      v26 = *(_QWORD *)(v36 + 256);
      if ( v26 )
      {
        if ( !*(_BYTE *)(v26 + 24)
          && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v26 + 16), 1u) )
        {
          v28 = 2048;
          v24 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v36;
          if ( v38 != 2 )
          {
            v28 = -31011;
          }
          FlpFlsInterceptReceivePackets(v36, v34, v27, v28, 1, v8, v3);
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v24[10].Signature + 16), 1u);
          v29 = Count;
          goto LABEL_53;
        }
        v24 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v36;
      }
      v29 = Count;
      FlpUpdateFastPathCounters(v38, Count);
      v30 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 216LL) + 8LL) + 72LL);
      Flink = (__int64)v24[6].Linkage.Flink;
      if ( v30 == IpFlcReceivePreValidatedPackets )
      {
        IpFlcReceivePreValidatedPackets(Flink, (__int64)v34);
      }
      else
      {
        v30(Flink, (__int64)v34);
      }
LABEL_53:
      ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v24[2].Linkage.Blink, v29);
      v3 = v41;
      goto LABEL_54;
    }
LABEL_19:
    v2 = v33;
LABEL_8:
    if ( v40 )
    {
      FlpReceiveNonPreValidatedNetBufferListChain(v4, v37, v2, v11, v3);
    }
    return;
  }
  v18 = v32;
  FlpLogPacketDiscardWithType(
    *(_QWORD *)(v4 + 288),
    (__int64)v32,
    1LL,
    v13,
    8,
    0,
    *(_DWORD *)(*(_QWORD *)(v4 + 288) + 204LL),
    -536854526);
  v20 = v33;
  while ( v18 )
  {
    if ( v20 )
    {
      NetioUpdateNetBufferListContext((__int64)v18, (__int64)FlpCompleteNdisNetBufferListChain, v4);
    }
    WfpNblInfoClearFlags((__int64)v18, 1LL);
    v18 = (__int64 *)*v18;
  }
  LOBYTE(v19) = CurrentIrql >= 2u;
  NetioDereferenceNetBufferListChain((__int64)v32, v19);
  if ( v37 )
  {
    if ( v20 )
    {
      LOBYTE(v1) = CurrentIrql >= 2u;
      FlpNdisReturnNetBufferListsWrapper(v4, v37, v1, v40);
    }
    else
    {
      LOBYTE(v21) = CurrentIrql >= 2u;
      NetioDereferenceNetBufferListChain((__int64)v37, v21);
    }
  }
}
