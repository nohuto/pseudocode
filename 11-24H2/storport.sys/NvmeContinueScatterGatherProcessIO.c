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
  int v19; // r15d
  __int64 v20; // r8
  unsigned __int16 *v21; // rax
  __int64 QuadPart; // rbx
  int v23; // r14d
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  char v28; // bl
  KIRQL v29; // r13
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // [rsp+28h] [rbp-A0h]
  bool v33; // [rsp+60h] [rbp-68h] BYREF
  int v34; // [rsp+64h] [rbp-64h]
  int v35; // [rsp+68h] [rbp-60h]
  __int64 v36; // [rsp+70h] [rbp-58h]
  __int64 v37; // [rsp+78h] [rbp-50h]
  __int64 v38; // [rsp+80h] [rbp-48h]
  _QWORD *v39; // [rsp+88h] [rbp-40h]
  BOOLEAN v40; // [rsp+D0h] [rbp+8h]
  char v42; // [rsp+E8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(__int64 **)(a4 + 32);
  v7 = *(_BYTE *)(a4 + 126);
  v8 = *(_IRP **)(a4 + 40);
  v9 = *(unsigned int *)(a4 + 120);
  v10 = (_QWORD *)v5[2];
  v11 = *(unsigned __int16 **)(a4 + 64);
  v12 = *(_QWORD *)(a4 + 72);
  v39 = v10;
  v38 = v4;
  v33 = 0;
  v42 = 0;
  *(_QWORD *)(a4 + 24) = a3;
  if ( (v7 & 2) != 0 )
  {
    v42 = 1;
    v13 = NvmeSendSplitIo(*(_QWORD *)(a4 + 88), v9, v12, v11, &v33, 0LL, 0LL, 0LL, 1);
    goto LABEL_13;
  }
  v14 = v7 & 1;
  v15 = *(unsigned int *)(a4 + 116);
  v35 = *(_DWORD *)(a4 + 112);
  v36 = *(_QWORD *)(a4 + 104);
  v16 = *(_QWORD *)(a4 + 96);
  NVMePrpListBufferEntry = 0LL;
  v37 = v16;
  MdlAddress = v8->MdlAddress;
  v40 = v14;
  v34 = v15;
  if ( ((v15 + 4095 + ((LODWORD(MdlAddress->StartVa) + MdlAddress->ByteOffset) & 0xFFF)) & 0xFFFFFFFFFFFFF000uLL) <= 0x2000 )
  {
LABEL_8:
    if ( !v11 )
    {
      v20 = v5[2];
      if ( (*(_BYTE *)(v20 + 136) & 2) != 0 )
      {
        v12 = *(_QWORD *)(v20 + 728) + 192 * v9;
      }
      else
      {
        v12 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v20 + 872) + 2 * v9) + *(_QWORD *)(v20 + 728) - 192LL;
      }
    }
    LOBYTE(v32) = 0;
    v13 = NvmeSubmitIoToSQ((__int64)v5, v8, v12, (__int64)NVMePrpListBufferEntry, v9, v32, v15, v37, v36, v35, v14, v11);
LABEL_13:
    v19 = v13;
    if ( v13 == 259 )
    {
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(v5[2], v9);
  if ( NVMePrpListBufferEntry || (NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(v5[2], v9)) != 0LL )
  {
    LODWORD(v15) = v34;
    v14 = v40;
    goto LABEL_8;
  }
  NvmeNamespaceQueueIo((__int64)v5, v8, v9);
  v19 = -2147483631;
LABEL_14:
  v21 = *(unsigned __int16 **)(a4 + 64);
  if ( v21 )
  {
    ExpInterlockedPushEntrySList(
      (PSLIST_HEADER)(*(_QWORD *)(a4 + 72) + 64LL),
      (PSLIST_ENTRY)(*(_QWORD *)(*(_QWORD *)(a4 + 72) + 32LL) + ((unsigned __int64)*v21 << 7)));
  }
LABEL_16:
  if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147483631 )
  {
    if ( v42 )
    {
      if ( v33 )
      {
        QuadPart = v8->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
        v23 = *(_DWORD *)(QuadPart + 112);
        FreeAllSglAndContextInChainedSplitIoContext(v10, QuadPart);
        FreeNVMeChainedIoSplitContext((__int64)v10, v9, QuadPart, (__int64)v8);
        v24 = FeatureFixFUAForReadIoPerf == 0;
        v8->IoStatus.Information = 0LL;
        if ( !v24 && IoGetIoPriorityHint(v8) > IoPriorityLow )
        {
          _InterlockedDecrement(*(volatile signed __int32 **)(v5[85] + 8 * v9));
        }
        v8->IoStatus.Status = v23;
        IofCompleteRequest(v8, 0);
        v25 = v5[16];
        if ( !*(_BYTE *)v25
          && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v25 + 24) + 8 * v9), 0xFFFFFFFF) == 1 )
        {
          v26 = *(_QWORD *)(v5[2] + 128);
          if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)v5) )
          {
            PoFxIdleComponent(**(POHANDLE **)(v5[16] + 8), 0, 2u);
            NvmeNamespaceReleasePoFx((__int64)v5);
          }
          v27 = *(_QWORD *)(v26 + 160);
          if ( *(_BYTE *)v27 == 1 )
          {
LABEL_39:
            PoFxIdleComponent(**(POHANDLE **)(v27 + 8), 0, 2u);
          }
        }
      }
    }
    else
    {
      v28 = *(_BYTE *)(a4 + 126);
      v29 = KfRaiseIrql(2u);
      (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v38 + 1144) + 8LL) + 96LL))(
        *(_QWORD *)(v38 + 1144),
        a3,
        (v28 & 1) == 0);
      if ( v29 < 2u )
      {
        KeLowerIrql(v29);
      }
      FreeNVMeSGLBufferContext((__int64)v39, a4, 1);
      v24 = FeatureFixFUAForReadIoPerf == 0;
      v8->IoStatus.Information = 0LL;
      if ( !v24 && IoGetIoPriorityHint(v8) > IoPriorityLow )
      {
        _InterlockedDecrement(*(volatile signed __int32 **)(v5[85] + 8 * v9));
      }
      v8->IoStatus.Status = v19;
      IofCompleteRequest(v8, 0);
      v30 = v5[16];
      if ( !*(_BYTE *)v30
        && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v30 + 24) + 8 * v9), 0xFFFFFFFF) == 1 )
      {
        v31 = *(_QWORD *)(v5[2] + 128);
        if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)v5) )
        {
          PoFxIdleComponent(**(POHANDLE **)(v5[16] + 8), 0, 2u);
          NvmeNamespaceReleasePoFx((__int64)v5);
        }
        v27 = *(_QWORD *)(v31 + 160);
        if ( *(_BYTE *)v27 == 1 )
        {
          goto LABEL_39;
        }
      }
    }
  }
}
