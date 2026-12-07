/*
 * XREFs of ?VidMmProcessAsyncOperation@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?HasOutstandingPresentReferences@VIDMM_GLOBAL_ALLOC_NONPAGED@@QEBA_NXZ
 *     ?VidMmCompleteAsyncUnpin@@YAXPEAVVIDMM_GLOBAL@@PEAPEAUVIDMM_ALLOC@@PEAVDXGPUSHLOCKBASE@@@Z
 *     ?WaitOnAllocationPresentQueue@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@I@Z
 *     _guard_dispatch_icall
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppp_EtwWriteTransfer
 */

void __fastcall VidMmProcessAsyncOperation(void *a1)
{
  int v2; // ecx
  int v3; // ecx
  __int64 v4; // rbp
  __int64 v5; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // r14
  unsigned __int64 *v14; // rbp
  VIDMM_GLOBAL_ALLOC_NONPAGED *HasOutstandingPresentReferences; // rcx
  int v17; // eax
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF
  struct VIDMM_ALLOC *v19; // [rsp+68h] [rbp+10h] BYREF

  v2 = *((_DWORD *)a1 + 8) - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        v12 = *((_QWORD *)a1 + 5);
        v13 = *(_QWORD *)(*((_QWORD *)a1 + 6) + 24LL);
        v19 = (struct VIDMM_ALLOC *)v13;
        v14 = (unsigned __int64 *)(**(_QWORD **)v13 + 216LL);
        if ( **(_QWORD **)v13 != -216LL )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(v14, 0);
        }
        while ( 1 )
        {
          HasOutstandingPresentReferences = *(VIDMM_GLOBAL_ALLOC_NONPAGED **)(v13 + 96);
          if ( *(int *)(v13 + 104) > 0 )
          {
            LOBYTE(HasOutstandingPresentReferences) = 1;
          }
          else
          {
            HasOutstandingPresentReferences = (VIDMM_GLOBAL_ALLOC_NONPAGED *)VIDMM_GLOBAL_ALLOC_NONPAGED::HasOutstandingPresentReferences(HasOutstandingPresentReferences);
          }
          if ( !(_BYTE)HasOutstandingPresentReferences )
          {
            break;
          }
          if ( *(_DWORD *)(*(_QWORD *)(v13 + 96) + 16LL) > 1u )
          {
            break;
          }
          v17 = VIDMM_GLOBAL::WaitOnAllocationPresentQueue(
                  HasOutstandingPresentReferences,
                  (struct VIDMM_MULTI_ALLOC *)v13);
          if ( v17 >= 0 )
          {
            break;
          }
          WdLogSingleEntry1(3LL, v17);
          WdLogGlobalForLineNumber = 982;
          Interval.QuadPart = -150LL;
          KeDelayExecutionThread(0, 0, &Interval);
        }
        VidMmCompleteAsyncUnpin((struct _KTHREAD **)v12, &v19, (struct DXGPUSHLOCKBASE *)v14);
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 44448), 0);
        *(_QWORD *)(v12 + 44456) = KeGetCurrentThread();
        if ( (*(_DWORD *)(v12 + 44496))-- == 1 )
        {
          KeSetEvent((PRKEVENT)(v12 + 44472), 0, 0);
        }
        *(_QWORD *)(v12 + 44456) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 44448), 0);
        KeLeaveCriticalRegion();
        DxgkUnreferenceDxgResource(*(_QWORD *)(*((_QWORD *)a1 + 6) + 40LL));
        DxgkUnreferenceDxgAllocation(*((_QWORD *)a1 + 6));
      }
    }
    else
    {
      v4 = *((_QWORD *)a1 + 5);
      v5 = *((_QWORD *)a1 + 7);
      if ( v4 )
      {
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, __int64))VirtualMemoryInterface + 4))(v4, v5);
      }
      else
      {
        MmUnmapViewInSystemSpace(*((PVOID *)a1 + 7));
      }
      v7 = *((_QWORD *)a1 + 8);
      if ( v7 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 428));
      }
      ObfDereferenceObject(*((PVOID *)a1 + 6));
      if ( (byte_140082241 & 1) != 0 )
      {
        McTemplateK0ppp_EtwWriteTransfer(
          v8,
          &EndVidMmUnmapViewAsync,
          v9,
          *((_QWORD *)a1 + 5),
          *((_QWORD *)a1 + 6),
          *((_QWORD *)a1 + 7));
      }
    }
  }
  else
  {
    ObfDereferenceObject(*((PVOID *)a1 + 5));
    if ( (byte_140082241 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v10, &EndVidMmDereferenceObjectAsync, v11, *((_QWORD *)a1 + 5));
    }
  }
  operator delete(a1);
  _InterlockedDecrement(&g_VidMmAsyncOpPendingCount);
}
