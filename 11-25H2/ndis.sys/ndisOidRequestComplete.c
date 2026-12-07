/*
 * XREFs of ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisCancelOidRequestOnFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 *     ?ndisCancelOidRequestOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAXE@Z
 *     ?ndisFDirectOidRequestCompleteInternal@@YAXPEAX@Z
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisFOidRequestCompleteInternal@@YAXPEAX@Z
 *     ?ndisMAbortRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisPMAddRemoveAsync@@YAXPEAX@Z
 *     ?ndisPreProcessOid@@YAEPEAXPEAU_NDIS_OID_REQUEST@@IPEAH@Z
 * Callees:
 *     ??$TraceLoggingWriteOidRequestReturnedActivity@$01U_NDIS_OPEN_BLOCK@@@@YAXPEBU_NDIS_OPEN_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$TraceLoggingWriteOidRequestReturnedActivity@$0A@U_NDIS_OPEN_BLOCK@@@@YAXPEBU_NDIS_OPEN_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAzTelemetryOidCompleted@@YAXPEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMResetCompleteStage2@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ShouldEnableOidTracing@@YA_NPEBU_NDIS_OID_REQUEST@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqdq_EtwWriteTransfer
 *     ndisCheckOidBufferIntegrity
 *     ndisFInvokeDirectOidRequestComplete
 *     ndisFInvokeOidRequestComplete
 *     ndisInvokeDirectOidRequestComplete
 *     WPP_RECORDER_SF_Dqqqqd
 *     WPP_RECORDER_SF_qDd
 */

void __fastcall ndisOidRequestComplete(struct _NDIS_REQ_TRACKER *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // r12
  __int64 v7; // r13
  _BYTE *v8; // rbp
  _DWORD *v9; // r15
  int v10; // ecx
  unsigned int *v11; // r8
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  bool v15; // zf
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rbp
  __int64 v20; // rcx
  int v21; // eax
  int v22; // edi
  int v23; // ebp
  ULONG_PTR v24; // rdi
  __int64 v25; // rdi
  KIRQL v26; // al
  int v27; // r14d
  int v28; // eax
  KIRQL v29; // dl
  KSPIN_LOCK *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  KIRQL v33; // al
  __int64 v34; // rcx
  int v35; // ecx
  KIRQL v36; // dl
  int v37; // eax
  __int64 v38; // rax
  struct _NDIS_MINIPORT_BLOCK **v39; // rsi
  KIRQL v40; // al
  struct _NDIS_MINIPORT_BLOCK *v41; // rsi
  __int64 v42; // r8
  int v43; // ecx
  KIRQL v44; // dl
  __int64 v45; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-88h]
  __int64 v47; // [rsp+30h] [rbp-78h]
  char v48[8]; // [rsp+38h] [rbp-70h]
  unsigned __int8 v49; // [rsp+B0h] [rbp+8h] BYREF
  int v50; // [rsp+B8h] [rbp+10h]
  int v51; // [rsp+C0h] [rbp+18h]
  ULONG_PTR BugCheckParameter3; // [rsp+C8h] [rbp+20h]

  v4 = *((_QWORD *)a1 + 4);
  v49 = 0;
  v6 = 0LL;
  LOBYTE(v51) = 0;
  v7 = 0LL;
  v8 = *(_BYTE **)(v4 + 104);
  v9 = (_DWORD *)((char *)a1 + 40);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_QWORD *)v48 = *(_QWORD *)a1;
    WPP_RECORDER_SF_Dqqqqd(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, (int)MessageGuid, *(_DWORD *)(v4 + 32), v4);
  }
  ndisAzTelemetryOidCompleted(a1);
  v10 = *(_DWORD *)(v4 + 88);
  *(_DWORD *)(v4 + 88) = v10 | 1;
  v11 = (unsigned int *)*((_QWORD *)a1 + 4);
  v50 = v10 & 0x200000;
  BugCheckParameter3 = (ULONG_PTR)v11;
  if ( (v10 & 0x220) != 0 )
  {
    LOBYTE(v37) = v51;
    *((_QWORD *)a1 + 3) = v8;
    v6 = (__int64)v8;
    v37 = (unsigned __int8)v37;
    if ( (*(_DWORD *)(v4 + 88) & 0x200) != 0 )
    {
      v37 = 1;
    }
    v51 = v37;
  }
  else
  {
    *((_QWORD *)a1 + 3) = 0LL;
    if ( *v8 == 5 )
    {
      v7 = (__int64)v8;
      *((_QWORD *)a1 + 1) = v8;
    }
    else
    {
      LOBYTE(v51) = 1;
    }
  }
  v12 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( *(_BYTE *)(v12 + 32) <= 6u )
    {
      if ( *(_BYTE *)(v12 + 32) != 6 || *(_BYTE *)(v12 + 33) < 0x28u )
      {
        goto LABEL_17;
      }
      v9 = (_DWORD *)((char *)a1 + 40);
    }
    v15 = *v9 == 0;
  }
  else
  {
    v12 = *((_QWORD *)a1 + 2);
    if ( !v12 )
    {
      goto LABEL_17;
    }
    v13 = *(_QWORD *)(v12 + 16);
    if ( *(_BYTE *)(v13 + 100) <= 6u && (*(_BYTE *)(v13 + 100) != 6 || *(_BYTE *)(v13 + 101) < 0x28u) )
    {
      goto LABEL_17;
    }
    v14 = *(_QWORD *)(v12 + 32);
    if ( *(_BYTE *)(v14 + 32) <= 6u && (*(_BYTE *)(v14 + 32) != 6 || *(_BYTE *)(v14 + 33) < 0x28u) )
    {
      goto LABEL_17;
    }
    v15 = *((_DWORD *)a1 + 10) == 0;
  }
  if ( v15 )
  {
    ndisCheckOidBufferIntegrity(v11, v12);
  }
LABEL_17:
  v16 = *((_QWORD *)a1 + 4);
  v17 = v16;
  v18 = *(_DWORD *)(v16 + 88);
  if ( (v18 & 0x40000) == 0 && (v18 & 4) != 0 && (v18 & 0x200000) == 0 && (v18 & 0x1000000) == 0 )
  {
    v17 = *((_QWORD *)a1 + 4);
    if ( *((_QWORD *)&unk_1400F9010 + 3 * *(unsigned int *)(v16 + 92)) )
    {
      (*((void (__fastcall **)(struct _NDIS_REQ_TRACKER *))&unk_1400F9010 + 3 * *(unsigned int *)(v16 + 92)))(a1);
      v17 = *((_QWORD *)a1 + 4);
    }
  }
  v19 = *(_QWORD *)a1;
  v20 = v17;
  if ( *(_QWORD *)a1 && *(_DWORD *)(v17 + 32) == -50265855 && *((_DWORD *)a1 + 10) )
  {
    v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 3872));
    *(_DWORD *)(v19 + 3880) = *(_DWORD *)(v19 + 3884);
    v49 = v40;
    *(_DWORD *)(v19 + 3884) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 3872), v40);
    v20 = *((_QWORD *)a1 + 4);
  }
  v21 = *(_DWORD *)(v4 + 88);
  v22 = *(_DWORD *)(v20 + 4);
  v23 = v21 & 0x2000000;
  if ( (v21 & 8) != 0 )
  {
    *(_DWORD *)(v4 + 80) = *((_DWORD *)a1 + 10);
    KeSetEvent((PRKEVENT)(v4 + 112), 0, 0);
LABEL_26:
    *((_QWORD *)a1 + 4) = 0LL;
    goto LABEL_27;
  }
  if ( (v21 & 2) != 0 )
  {
    if ( (v21 & 0x100) != 0 )
    {
      v38 = *((_QWORD *)a1 + 2);
      v39 = (struct _NDIS_MINIPORT_BLOCK **)(v38 + 32);
      if ( !v38 )
      {
        v39 = (struct _NDIS_MINIPORT_BLOCK **)a1;
      }
      v41 = *v39;
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v41, &v49);
      if ( v22 == 1 && (v41->Flags & 0x200000) != 0 )
      {
        v43 = *((_DWORD *)a1 + 10);
        if ( v43 && v43 != -1073676276 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v48 = *((_DWORD *)a1 + 10);
          LODWORD(v47) = *(_DWORD *)(*((_QWORD *)a1 + 4) + 32LL);
          WPP_RECORDER_SF_qDd(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            v42,
            0x11u,
            (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
            v41,
            v47,
            *(_QWORD *)v48);
        }
        ndisMResetCompleteStage2(v41);
      }
      _InterlockedAnd((volatile signed __int32 *)&v41->Flags, 0xFEFFFFFF);
      v44 = v49;
      v41->MiniportThread = 0LL;
      KeReleaseSpinLock(&v41->Lock, v44);
    }
    ExFreePoolWithTag(*((PVOID *)a1 + 4), 0);
    goto LABEL_26;
  }
LABEL_27:
  v24 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 96));
    v27 = v50;
    v49 = v33;
    *(_QWORD *)(v24 + 520) = KeGetCurrentThread();
    if ( !v27 )
    {
      *(_DWORD *)(v24 + 4420) &= ~2u;
      if ( (*((_DWORD *)a1 + 11) & 1) == 0 )
      {
        if ( (byte_140123101 & 0x40) != 0 )
        {
          LODWORD(v47) = 65537;
          LODWORD(MessageGuid) = *(_DWORD *)(v24 + 4056);
          McTemplateK0jqxd_EtwWriteTransfer(
            v34,
            &ClearingOidRequest,
            (const GUID *)(v24 + 4008),
            v24 + 4008,
            (__int64)MessageGuid,
            *(_QWORD *)(v24 + 4024),
            v47);
        }
        *(_DWORD *)(v24 + 4420) &= ~1u;
        *(_QWORD *)(v24 + 2216) = 0LL;
      }
      v35 = *((_DWORD *)a1 + 11);
      if ( (v35 & 3) == 2 && *(_QWORD *)(v24 + 2208) != BugCheckParameter3 )
      {
        ndisBugCheckEx(0x26uLL, v24, BugCheckParameter3, 0LL);
      }
      if ( (v35 & 1) == 0 && *(_QWORD *)(v24 + 2208) )
      {
        *(_QWORD *)(v24 + 2208) = 0LL;
      }
    }
    v36 = v49;
    *(_QWORD *)(v24 + 520) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v24 + 96), v36);
    *(_WORD *)(v24 + 1822) = 0;
  }
  else
  {
    v25 = *((_QWORD *)a1 + 2);
    if ( v25 )
    {
      if ( (*((_DWORD *)a1 + 11) & 1) != 0 )
      {
        v27 = v50;
      }
      else
      {
        v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v25 + 144));
        v27 = v50;
        v49 = v26;
        *(_QWORD *)(v25 + 152) = KeGetCurrentThread();
        if ( v27 )
        {
          --*(_DWORD *)(v25 + 704);
        }
        else
        {
          v28 = *(_DWORD *)(v25 + 56);
          *(_QWORD *)(v25 + 176) = 0LL;
          *(_DWORD *)(v25 + 56) = v28 & 0xFFFFF7FF;
        }
        v29 = v49;
        *(_QWORD *)(v25 + 152) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)(v25 + 144), v29);
      }
      v30 = (KSPIN_LOCK *)(v25 + 312);
      if ( v27 )
      {
        ndisDereferenceRef(v30, 0x10u);
      }
      else
      {
        ndisDereferenceRef(v30, 0xFu);
      }
    }
    else
    {
      v27 = v50;
    }
  }
  if ( v6 && !v23 )
  {
    if ( !(_BYTE)v51 )
    {
      if ( v27 )
      {
        ndisInvokeDirectOidRequestComplete(v6, *((_QWORD *)a1 + 4), *((unsigned int *)a1 + 10));
      }
      else
      {
        if ( ShouldEnableOidTracing(*((const struct _NDIS_OID_REQUEST **)a1 + 4)) )
        {
          if ( *(_QWORD *)(v45 + 96) )
          {
            TraceLoggingWriteOidRequestReturnedActivity<0,_NDIS_OPEN_BLOCK>(v6, v45);
          }
          else
          {
            TraceLoggingWriteOidRequestReturnedActivity<2,_NDIS_OPEN_BLOCK>(v6, v45);
          }
        }
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v6 + 688))(
          v6,
          *((_QWORD *)a1 + 4),
          *((unsigned int *)a1 + 10));
      }
    }
    ndisMDereferenceOpenUnlocked((struct _NDIS_OPEN_BLOCK *)v6, 6u);
  }
  if ( v7 && !v23 )
  {
    if ( (byte_140123101 & 0x40) != 0 )
    {
      McTemplateK0jqxqdq_EtwWriteTransfer(
        *((_QWORD *)a1 + 4),
        &CompletingOidRequestFilterEx,
        (const GUID *)(v7 + 664),
        v7 + 664,
        *(_DWORD *)(v7 + 680),
        *(_QWORD *)(*(_QWORD *)(v7 + 688) + 1312LL),
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 32LL),
        *((_DWORD *)a1 + 10));
    }
    v31 = *((unsigned int *)a1 + 10);
    v32 = *((_QWORD *)a1 + 4);
    if ( v27 )
    {
      ndisFInvokeDirectOidRequestComplete(v7, v32, v31);
    }
    else
    {
      ndisFInvokeOidRequestComplete(v7, v32, v31);
    }
  }
  *((_QWORD *)a1 + 4) = 0LL;
}
