/*
 * XREFs of WfpAleFastFindRemoteEndpoint
 * Callers:
 *     WfpAleFastUdpInspection
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     WfpAlepIsSameEndpoint
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleFastFindRemoteEndpoint(__int64 a1, char *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // r13
  int v6; // ebx
  int v7; // ebx
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // edi
  __int64 v12; // rbx
  unsigned int v13; // edi
  ULONG_PTR v14; // r12
  int v15; // r15d
  unsigned int v16; // r14d
  unsigned __int64 v17; // rsi
  KIRQL CurrentIrql; // al
  _NDIS_RW_LOCK_EX *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // rbx
  _DWORD **v23; // rax
  __int64 v24; // rbx
  int v25; // r15d
  KIRQL v26; // al
  _NDIS_RW_LOCK_EX *v27; // rcx
  __int64 v28; // rcx
  unsigned __int64 v29; // rdi
  __int64 v30; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v32; // r11
  char StateEvent; // bp
  char v34; // si
  char v35; // di
  LONG v36; // eax
  char v37; // r9
  unsigned __int32 v38; // edx
  char v39; // r8
  unsigned __int64 v40; // rbx
  _DWORD *v41; // r9
  __int64 v43; // rdx
  char v44; // cl
  unsigned int v45; // eax
  int v46; // ecx
  __int64 v47; // rax
  int v48; // ebx
  __int64 v49; // [rsp+20h] [rbp-78h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-58h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+A0h] [rbp+8h] BYREF
  char *v52; // [rsp+A8h] [rbp+10h]
  unsigned __int32 *v53; // [rsp+B0h] [rbp+18h]

  v52 = a2;
  v2 = *(unsigned int *)(a1 + 488);
  v3 = *(_QWORD *)(a1 + 32);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v5 = 0LL;
  v6 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v3, v2, 0LL);
  v7 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a1 + 64, 4LL, 0LL) ^ v6;
  v8 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a1 + 62, 2LL, 0LL);
  v9 = *(_DWORD *)(a1 + 40);
  v10 = v8 ^ v7;
  if ( v9 == 58 && *(_WORD *)(a1 + 60) == 23 )
  {
    v43 = a1 + 568;
    v44 = *(_BYTE *)(a1 + 568);
    if ( v44 == -123 || (unsigned __int8)(v44 + 0x80) <= 1u || (unsigned __int8)(v44 + 122) <= 2u )
    {
      goto LABEL_3;
    }
  }
  else
  {
    if ( v9 != 1 )
    {
      goto LABEL_3;
    }
    if ( *(_WORD *)(a1 + 60) != 2 )
    {
      goto LABEL_3;
    }
    v45 = *(unsigned __int8 *)(a1 + 568);
    if ( (_BYTE)v45 == 10 )
    {
      goto LABEL_3;
    }
    if ( (unsigned __int8)v45 <= 0x12u )
    {
      v46 = 418561;
      if ( _bittest(&v46, v45) )
      {
        goto LABEL_3;
      }
    }
    v43 = a1 + 568;
  }
  v48 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v43, 1LL, 0LL) ^ v10;
  v10 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a1 + 569, 1LL, 0LL) ^ v48;
LABEL_3:
  v11 = v10 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a1 + 496, 8LL, 0LL);
  v12 = pRemoteEndpointTable;
  v13 = v11 | 0x80000000;
  v14 = v13;
  v15 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v16 = v13 & v15;
  v17 = (unsigned __int64)(v13 & v15) << 7;
  CurrentIrql = KeGetCurrentIrql();
  v19 = *(_NDIS_RW_LOCK_EX **)(v17 + v12 + 64);
  if ( CurrentIrql == 2 )
  {
    NdisAcquireRWLockRead(v19, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(v19, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v20 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v20 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v20 = 4;
    }
  }
  v21 = pRemoteEndpointTable;
  if ( v15 != *(_DWORD *)(pRemoteEndpointTable + 8) )
  {
    do
    {
      v22 = v17 + v21;
      if ( gWfpPerProContext )
      {
        v23 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v23 == 4 )
        {
          **v23 = 0;
        }
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v22 + 64), &LockState);
      v24 = pRemoteEndpointTable;
      v25 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v16 = v13 & v25;
      v17 = (unsigned __int64)(v13 & v25) << 7;
      v26 = KeGetCurrentIrql();
      v27 = *(_NDIS_RW_LOCK_EX **)(v17 + v24 + 64);
      if ( v26 == 2 )
      {
        NdisAcquireRWLockRead(v27, &LockState, 0);
      }
      else
      {
        NdisAcquireRWLockRead(v27, &LockState, 0);
        if ( gWfpPerProContext )
        {
          v28 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v28 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v28 = 4;
        }
      }
      v21 = pRemoteEndpointTable;
    }
    while ( v25 != *(_DWORD *)(pRemoteEndpointTable + 8) );
  }
  v29 = (unsigned __int64)v16 << 7;
  v30 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v29 + v21 + 72), v14, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v29 + pRemoteEndpointTable + 72), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-24], a1) )
    {
      v30 = v32;
      break;
    }
  }
  if ( (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                     - *(_QWORD *)(((v16 + 1LL) << 7) + pRemoteEndpointTable))
                    / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (unk_1402339CA & 8) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v34 = KeReadStateEvent(LowMemoryEvent);
      v35 = KeReadStateEvent(HighNonPagedPoolEvent);
      v36 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &DPC_CLEANUP,
        &MICROSOFT_TCPIP_PROVIDER,
        v36,
        v35,
        v34,
        StateEvent);
    }
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v16);
  }
  if ( v30 )
  {
    if ( gAleDebugEnabled )
    {
      v47 = *(_QWORD *)(v30 + 152);
      if ( v47 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v47 + 16));
      }
    }
    v53 = (unsigned __int32 *)(v30 + 128);
    v37 = *(_BYTE *)(v30 + 133);
    do
    {
      v38 = *v53;
      if ( (*v53 & 2) != 0 || (v38 & 1) == 0 && (v37 || v38 < 4) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
        {
          LODWORD(v49) = -1073741275;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
            "WfpAleFastFindRemoteEndpoint",
            v49);
        }
        goto LABEL_36;
      }
    }
    while ( v38 != _InterlockedCompareExchange(
                     (volatile signed __int32 *)v53,
                     (v38 + 4) ^ ((unsigned __int8)(v38 + 4) ^ (unsigned __int8)v38) & 3,
                     v38) );
    if ( (*(_DWORD *)(v30 + 48) & 0x40000000) != 0
      || (*(_DWORD *)(v30 + 280) & 1) != 0
      || (*(_DWORD *)(v30 + 200) & 4) != 0
      || (*(_DWORD *)(v30 + 48) & 0xC000) == 0xC000 )
    {
      v39 = 0;
    }
    else
    {
      v39 = 1;
      if ( (*(_DWORD *)(v30 + 48) & 0x8000) == 0 )
      {
        _InterlockedExchange64(
          (volatile __int64 *)(v30 + 544),
          *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
      }
    }
    *v52 = v39;
  }
  v5 = v30;
LABEL_36:
  v40 = pRemoteEndpointTable + ((unsigned __int64)v16 << 7);
  if ( gWfpPerProContext )
  {
    v41 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v41 == 4 )
    {
      *v41 = 0;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v40 + 64), &LockState);
  return v5;
}
