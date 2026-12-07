/*
 * XREFs of NvmeContinueScatterGatherProcessIO
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeAllSglAndContextInChainedSplitIoContext
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMeSGLBufferContext
 *     GetNVMePrpListBufferEntry
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSendSplitIo
 *     NvmeSubmitIoToSQ
 */

void __fastcall NvmeContinueScatterGatherProcessIO(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 *v5; // rdi
  char v7; // r10
  _IRP *v8; // rsi
  __int64 v9; // rbp
  _QWORD *v10; // r13
  unsigned __int16 *v11; // r15
  __int64 v12; // rbx
  int v13; // eax
  BOOLEAN v14; // r10
  __int64 v15; // r11
  __int64 v16; // rax
  void *NVMePrpListBufferEntry; // r9
  _MDL *MdlAddress; // rax
  __int64 v19; // r8
  int v20; // r15d
  __int64 v21; // r8
  unsigned __int16 *v22; // rax
  __int64 QuadPart; // rbx
  int v24; // r14d
  bool v25; // zf
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  char v29; // bl
  KIRQL v30; // r13
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // [rsp+28h] [rbp-A0h]
  bool v34; // [rsp+60h] [rbp-68h] BYREF
  int v35; // [rsp+64h] [rbp-64h]
  int v36; // [rsp+68h] [rbp-60h]
  __int64 v37; // [rsp+70h] [rbp-58h]
  __int64 v38; // [rsp+78h] [rbp-50h]
  __int64 v39; // [rsp+80h] [rbp-48h]
  _QWORD *v40; // [rsp+88h] [rbp-40h]
  BOOLEAN v41; // [rsp+D0h] [rbp+8h]
  char v43; // [rsp+E8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(__int64 **)(a4 + 32);
  v7 = *(_BYTE *)(a4 + 126);
  v8 = *(_IRP **)(a4 + 40);
  v9 = *(unsigned int *)(a4 + 120);
  v10 = (_QWORD *)v5[2];
  v11 = *(unsigned __int16 **)(a4 + 64);
  v12 = *(_QWORD *)(a4 + 72);
  v40 = v10;
  v39 = v4;
  v34 = 0;
  v43 = 0;
  *(_QWORD *)(a4 + 24) = a3;
  if ( (v7 & 2) != 0 )
  {
    v43 = 1;
    v13 = NvmeSendSplitIo(*(_QWORD *)(a4 + 88), v9, v12, v11, &v34, 0LL, 0LL, 0LL, 1);
    goto LABEL_13;
  }
  v14 = v7 & 1;
  v15 = *(unsigned int *)(a4 + 116);
  v36 = *(_DWORD *)(a4 + 112);
  v37 = *(_QWORD *)(a4 + 104);
  v16 = *(_QWORD *)(a4 + 96);
  NVMePrpListBufferEntry = 0LL;
  v38 = v16;
  MdlAddress = v8->MdlAddress;
  v41 = v14;
  v35 = v15;
  if ( ((v15 + 4095 + ((LODWORD(MdlAddress->StartVa) + MdlAddress->ByteOffset) & 0xFFF)) & 0xFFFFFFFFFFFFF000uLL) <= 0x2000 )
  {
LABEL_8:
    if ( !v11 )
    {
      v21 = v5[2];
      if ( (*(_BYTE *)(v21 + 136) & 2) != 0 )
      {
        v12 = *(_QWORD *)(v21 + 728) + 192 * v9;
      }
      else
      {
        v12 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v21 + 872) + 2 * v9) + *(_QWORD *)(v21 + 728) - 192LL;
      }
    }
    LOBYTE(v33) = 0;
    v13 = NvmeSubmitIoToSQ((__int64)v5, v8, v12, (__int64)NVMePrpListBufferEntry, v9, v33, v15, v38, v37, v36, v14, v11);
LABEL_13:
    v20 = v13;
    if ( v13 == 259 )
    {
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(v5[2], v9, a3, 0LL);
  if ( NVMePrpListBufferEntry
    || (NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(v5[2], v9, v19, 0LL)) != 0LL )
  {
    LODWORD(v15) = v35;
    v14 = v41;
    goto LABEL_8;
  }
  NvmeNamespaceQueueIo((__int64)v5, v8, v9);
  v20 = -2147483631;
LABEL_14:
  v22 = *(unsigned __int16 **)(a4 + 64);
  if ( v22 )
  {
    ExpInterlockedPushEntrySList(
      (PSLIST_HEADER)(*(_QWORD *)(a4 + 72) + 64LL),
      (PSLIST_ENTRY)(*(_QWORD *)(*(_QWORD *)(a4 + 72) + 32LL) + ((unsigned __int64)*v22 << 7)));
  }
LABEL_16:
  if ( (int)(v20 + 0x80000000) >= 0 && v20 != -2147483631 )
  {
    if ( v43 )
    {
      if ( v34 )
      {
        QuadPart = v8->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
        v24 = *(_DWORD *)(QuadPart + 112);
        FreeAllSglAndContextInChainedSplitIoContext(v10, QuadPart);
        FreeNVMeChainedIoSplitContext((__int64)v10, v9, QuadPart, (__int64)v8);
        v25 = FeatureFixFUAForReadIoPerf == 0;
        v8->IoStatus.Information = 0LL;
        if ( !v25 && IoGetIoPriorityHint(v8) > IoPriorityLow )
        {
          _InterlockedDecrement(*(volatile signed __int32 **)(v5[85] + 8 * v9));
        }
        v8->IoStatus.Status = v24;
        IofCompleteRequest(v8, 0);
        v26 = v5[16];
        if ( !*(_BYTE *)v26
          && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v26 + 24) + 8 * v9), 0xFFFFFFFF) == 1 )
        {
          v27 = *(_QWORD *)(v5[2] + 128);
          if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)v5) )
          {
            PoFxIdleComponent(**(POHANDLE **)(v5[16] + 8), 0, 2u);
            NvmeNamespaceReleasePoFx((__int64)v5);
          }
          v28 = *(_QWORD *)(v27 + 160);
          if ( *(_BYTE *)v28 == 1 )
          {
LABEL_39:
            PoFxIdleComponent(**(POHANDLE **)(v28 + 8), 0, 2u);
          }
        }
      }
    }
    else
    {
      v29 = *(_BYTE *)(a4 + 126);
      v30 = KfRaiseIrql(2u);
      (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v39 + 1144) + 8LL) + 96LL))(
        *(_QWORD *)(v39 + 1144),
        a3,
        (v29 & 1) == 0);
      if ( v30 < 2u )
      {
        KeLowerIrql(v30);
      }
      FreeNVMeSGLBufferContext((__int64)v40, a4, 1);
      v25 = FeatureFixFUAForReadIoPerf == 0;
      v8->IoStatus.Information = 0LL;
      if ( !v25 && IoGetIoPriorityHint(v8) > IoPriorityLow )
      {
        _InterlockedDecrement(*(volatile signed __int32 **)(v5[85] + 8 * v9));
      }
      v8->IoStatus.Status = v20;
      IofCompleteRequest(v8, 0);
      v31 = v5[16];
      if ( !*(_BYTE *)v31
        && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v31 + 24) + 8 * v9), 0xFFFFFFFF) == 1 )
      {
        v32 = *(_QWORD *)(v5[2] + 128);
        if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)v5) )
        {
          PoFxIdleComponent(**(POHANDLE **)(v5[16] + 8), 0, 2u);
          NvmeNamespaceReleasePoFx((__int64)v5);
        }
        v28 = *(_QWORD *)(v32 + 160);
        if ( *(_BYTE *)v28 == 1 )
        {
          goto LABEL_39;
        }
      }
    }
  }
}
