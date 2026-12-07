/*
 * XREFs of ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 * Callers:
 *     VidSchCreateHwContext
 *     VidSchCreateSystemDevices
 * Callees:
 *     ?DdiCreateContext@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_CREATECONTEXT@@@Z
 *     ?DxgkrnlContextHandleCompareFunction@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?KmdContextHandleCompareFunction@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?VidSchiIncrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@@Z
 *     __security_check_cookie
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     memset
 *     VidSchiNotifyHwContextQosChange
 *     VidSchiUpdateDdiHwContextPriority
 *     VidSchTerminateHwContext
 */

struct VIDSCH_HW_CONTEXT *__fastcall VidSchiCreateHwContextInternal(
        struct _VIDSCH_DEVICE *a1,
        struct _VIDSCH_CONTEXT_DATA *a2,
        struct DXGCONTEXT *a3)
{
  __int64 v3; // r15
  char *Pool2; // rax
  char v8; // di
  __int64 v9; // rbx
  __int128 v11; // xmm0
  __int64 *v12; // rcx
  __int128 v13; // xmm1
  __int64 v14; // rax
  __int64 v15; // r13
  struct DXGPROCESS *Current; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  struct _VIDSCH_DEVICE **v19; // rdx
  struct _VIDSCH_DEVICE *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  unsigned int v25; // r9d
  __int64 v26; // rax
  bool v27; // cf
  __int64 v28; // rax
  __int64 v29; // rax
  ADAPTER_RENDER *v30; // rcx
  void *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  bool v34; // zf
  HANDLE hContext; // rcx
  struct _VIDSCH_DEVICE *v36; // r11
  void *v37; // r15
  struct _RTL_BALANCED_NODE *v38; // rsi
  __int64 v39; // r8
  struct _RTL_BALANCED_NODE *v40; // rax
  __int64 v41; // r8
  _RTL_BALANCED_NODE *v42; // r15
  struct _RTL_BALANCED_NODE *v43; // rsi
  struct _RTL_BALANCED_NODE *v44; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-59h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-41h]
  _DXGKARG_CREATECONTEXT v47; // [rsp+A0h] [rbp-39h] BYREF

  v3 = *((_QWORD *)a1 + 4);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1B0uLL, 'caiV');
  v8 = 0;
  v9 = (__int64)Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2736;
    return 0LL;
  }
  v11 = *(_OWORD *)a2;
  v12 = *(__int64 **)(v3 + 688);
  v13 = *((_OWORD *)a2 + 1);
  *(_DWORD *)Pool2 = 1667328342;
  *(_OWORD *)(Pool2 + 56) = v11;
  *((_QWORD *)Pool2 + 3) = a3;
  *(_OWORD *)(Pool2 + 72) = v13;
  *((_QWORD *)Pool2 + 1) = a1;
  *((_DWORD *)Pool2 + 22) = *((_DWORD *)a2 + 8);
  v14 = *((unsigned int *)a2 + 1);
  if ( (unsigned int)v14 < *(_DWORD *)(v3 + 760) )
  {
    v12 += v14;
  }
  v15 = *v12;
  *(_QWORD *)(v9 + 16) = *v12;
  Current = DXGPROCESS::GetCurrent();
  *(_QWORD *)(v9 + 328) = 0LL;
  *(_BYTE *)(v9 + 150) = BYTE1(*((_DWORD *)Current + 102)) & 1;
  *(_OWORD *)(v9 + 352) = 0LL;
  *(_OWORD *)(v9 + 368) = 0LL;
  *(_OWORD *)(v9 + 384) = 0LL;
  *(_QWORD *)(v9 + 400) = 0LL;
  KeInitializeEvent((PRKEVENT)(v9 + 352), SynchronizationEvent, 0);
  *(_QWORD *)(v9 + 416) = v9 + 408;
  *(_QWORD *)(v9 + 408) = v9 + 408;
  *(_QWORD *)(v9 + 304) = v9 + 296;
  *(_QWORD *)(v9 + 296) = v9 + 296;
  VidSchiIncrementHwContextReference((struct VIDSCH_HW_CONTEXT *)v9);
  SpinLock = (PKSPIN_LOCK)(v3 + 1984);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 1984), &LockHandle);
  v17 = *(_QWORD **)(v15 + 1728);
  v18 = (_QWORD *)(v9 + 280);
  if ( *v17 != v15 + 1720
    || (*v18 = v15 + 1720,
        *(_QWORD *)(v9 + 288) = v17,
        *v17 = v18,
        *(_QWORD *)(v15 + 1728) = v18,
        v19 = (struct _VIDSCH_DEVICE **)*((_QWORD *)a1 + 12),
        v20 = (struct _VIDSCH_DEVICE *)(v9 + 264),
        *v19 != (struct _VIDSCH_DEVICE *)((char *)a1 + 88)) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v20 = (char *)a1 + 88;
  *(_QWORD *)(v9 + 272) = v19;
  *v19 = v20;
  *((_QWORD *)a1 + 12) = v20;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( a3 )
  {
    *(_QWORD *)(v9 + 48) = *((_QWORD *)a3 + 23);
    v21 = *((_QWORD *)a3 + 59);
    *(_QWORD *)(v9 + 32) = v21;
    *(_QWORD *)(v21 + 8) = v9;
    goto LABEL_25;
  }
  v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'KgxD');
  *(_QWORD *)(v9 + 32) = v22;
  if ( !v22 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2814;
LABEL_17:
    VidSchTerminateHwContext((PVOID)v9);
    return 0LL;
  }
  *(_BYTE *)(v9 + 151) = 1;
  v22[1] = v9;
  memset(&v47, 0, sizeof(v47));
  v23 = *(_QWORD *)(v9 + 16);
  v24 = *(_QWORD *)(v3 + 688);
  v25 = *(_DWORD *)(v3 + 760);
  v47.hContext = *(HANDLE *)(v9 + 32);
  v26 = *(unsigned __int16 *)(v23 + 4);
  v27 = (unsigned int)v26 < v25;
  v28 = v24 + 8 * v26;
  if ( !v27 )
  {
    v28 = v24;
  }
  v47.NodeOrdinal = *(unsigned __int16 *)(*(_QWORD *)v28 + 8LL);
  v29 = *(unsigned __int16 *)(v23 + 4);
  if ( (unsigned int)v29 < v25 )
  {
    v24 += 8 * v29;
  }
  v30 = *(ADAPTER_RENDER **)(v3 + 8);
  v47.EngineAffinity = 1 << *(_BYTE *)(*(_QWORD *)v24 + 6LL);
  v31 = (void *)*((_QWORD *)a1 + 2);
  v47.Flags.Value = (v47.Flags.Value & 0xFFFFFFF6 | ((*(_DWORD *)a2 & 4 | ((*(_DWORD *)a2 & 0x200 | 0x400u) >> 4)) >> 2)) ^ ((*(_BYTE *)&v47.Flags.0 & 0xF6 | ((*(_DWORD *)a2 & 4 | ((*(_DWORD *)a2 & 0x200 | 0x400u) >> 4)) >> 2)) ^ (unsigned __int8)(4 * *(_BYTE *)(344LL * *(unsigned __int16 *)(v15 + 6) + *(_QWORD *)(*((_QWORD *)v30 + 2) + 3040LL) + 48))) & 4;
  if ( (int)ADAPTER_RENDER::DdiCreateContext(v30, v31, &v47) < 0 )
  {
    goto LABEL_17;
  }
  v34 = bTracingEnabled == 0;
  hContext = v47.hContext;
  *(_QWORD *)(v9 + 48) = v47.hContext;
  if ( !v34 )
  {
    v36 = (struct _VIDSCH_DEVICE *)*((_QWORD *)a1 + 1);
    if ( !v36 )
    {
      v36 = a1;
    }
    if ( (byte_140082241 & 8) == 0 )
    {
      goto LABEL_25;
    }
    McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
      HIDWORD(*(_QWORD *)&v47.ContextInfo.DmaBufferPrivateDataSize),
      &EventCreateContext,
      *(__int64 *)&v47.ContextInfo.DmaBufferPrivateDataSize,
      v36,
      v47.NodeOrdinal,
      v47.EngineAffinity,
      v47.ContextInfo.DmaBufferSize,
      v47.ContextInfo.DmaBufferSegmentSet,
      v47.ContextInfo.DmaBufferPrivateDataSize,
      v47.ContextInfo.AllocationListSize,
      v47.ContextInfo.PatchLocationListSize,
      (2 * ((*(_DWORD *)(*(_QWORD *)(v9 + 8) + 48LL) >> 4) & 1)) | 1,
      v9);
    hContext = *(HANDLE *)(v9 + 48);
  }
  if ( (byte_140082241 & 8) != 0 )
  {
    McTemplateK0pppp_EtwWriteTransfer((__int64)hContext, v32, v33, v9, v9, hContext, *(_QWORD *)(v9 + 32));
  }
LABEL_25:
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  v37 = *(void **)(v9 + 32);
  v38 = *(struct _RTL_BALANCED_NODE **)(v15 + 1760);
  LOBYTE(v39) = 0;
  if ( v38 )
  {
    while ( 1 )
    {
      if ( (int)DxgkrnlContextHandleCompareFunction(v37, v38) < 0 )
      {
        v40 = v38->Children[0];
        if ( !v38->Children[0] )
        {
          LOBYTE(v39) = 0;
          break;
        }
      }
      else
      {
        v40 = v38->Children[1];
        if ( !v40 )
        {
          LOBYTE(v39) = 1;
          break;
        }
      }
      v38 = v40;
    }
  }
  RtlAvlInsertNodeEx(v15 + 1760, (__int64)v38, v39, v9 + 160);
  v42 = *(_RTL_BALANCED_NODE **)(v9 + 48);
  v43 = *(struct _RTL_BALANCED_NODE **)(v15 + 1768);
  if ( !v43 )
  {
    goto LABEL_36;
  }
  while ( (int)KmdContextHandleCompareFunction(v42, v43) < 0 )
  {
    v44 = v43->Children[0];
    if ( !v43->Children[0] )
    {
      goto LABEL_36;
    }
LABEL_38:
    v43 = v44;
  }
  v44 = v43->Children[1];
  if ( v44 )
  {
    goto LABEL_38;
  }
  v8 = 1;
LABEL_36:
  LOBYTE(v41) = v8;
  RtlAvlInsertNodeEx(v15 + 1768, (__int64)v43, v41, v9 + 184);
  *(_BYTE *)(v9 + 152) = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  VidSchiUpdateDdiHwContextPriority((struct VIDSCH_HW_CONTEXT *)v9);
  VidSchiNotifyHwContextQosChange(v9);
  return (struct VIDSCH_HW_CONTEXT *)v9;
}
