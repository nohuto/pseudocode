/*
 * XREFs of ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?ConsumerCheckForSurfacesToFree@DXGSWAPCHAIN@@AEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@@Z
 *     ?DestroySwapchainLocalClient@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@@Z
 *     ?OpenSurfaceResourcesLocalForSequentialOpener@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_OPENSWAPCHAIN@@@Z
 *     ?RemoveSurface@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_REMOVESURFACEFROMSWAPCHAIN@@@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_DeferredSwapChainClose__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGSWAPCHAIN::DestroySurfacesResourcesLocal(struct _KTHREAD **a1, int a2, __int64 a3)
{
  __int64 v6; // rdi
  _WORK_QUEUE_ITEM *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  _LIST_ENTRY *v10; // rbp
  NTSTATUS v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // r14d
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v17; // rbp
  unsigned int v18; // ecx
  struct _KTHREAD *v19; // r9
  unsigned int v20; // edx
  int v21; // edx
  struct DXGSYNCOBJECT *v22; // rbx
  PERESOURCE *Global; // rax
  unsigned int v24; // ecx
  __int64 v25; // [rsp+20h] [rbp-68h]
  _BYTE v26[32]; // [rsp+50h] [rbp-38h] BYREF

  v6 = 6LL * a2;
  if ( *(_QWORD *)(a3 + 48LL * a2 + 104) )
  {
    if ( (unsigned int)Feature_Servicing_DeferredSwapChainClose__private_IsEnabledDeviceUsageNoInline() )
    {
      v7 = (_WORK_QUEUE_ITEM *)operator new(0x30uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( !v7 )
      {
        WdLogSingleEntry1(2LL, *(_QWORD *)(a3 + 8 * v6 + 104));
        v25 = *(_QWORD *)(a3 + 8 * v6 + 104);
        WdLogGlobalForLineNumber = 2019;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to allocate WorkItem to delayed close Nt Handle 0x%I64x",
          v25,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGSWAPCHAIN::MarkAbandoned(a1, v8, v9);
        return;
      }
      v10 = *(_LIST_ENTRY **)((char *)a1 + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFD0uLL) + 160);
      v11 = ObReferenceObjectByPointer(v10, 0x10000000u, (POBJECT_TYPE)PsProcessType, 0);
      if ( v11 < 0 )
      {
        v12 = v11;
        WdLogSingleEntry2(2LL, (__int64)v10, v11);
        WdLogGlobalForLineNumber = 2034;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to increment refcount on Process 0x%I64x (Status 0x%I64x)",
          (__int64)v10,
          v12,
          0LL,
          0LL,
          0LL);
        DXGSWAPCHAIN::MarkAbandoned(a1, v13, v14);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
        return;
      }
      v7[1].List.Blink = *(_LIST_ENTRY **)(a3 + 8 * v6 + 104);
      v7[1].List.Flink = v10;
      v7->WorkerRoutine = (PWORKER_THREAD_ROUTINE)DXGSWAPCHAIN::AsyncCloseNtHandle;
      v7->Parameter = v7;
      v7->List.Flink = 0LL;
      ExQueueWorkItem(v7, DelayedWorkQueue);
    }
    else
    {
      ObCloseHandle(*(HANDLE *)(a3 + 8 * v6 + 104), 1);
    }
    *(_QWORD *)(a3 + 8 * v6 + 104) = 0LL;
    *(_QWORD *)(a3 + 8 * v6 + 96) = 0LL;
  }
  v15 = *(_DWORD *)(a3 + 8 * v6 + 80);
  if ( v15 )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    v17 = Current;
    if ( !Current )
    {
LABEL_21:
      *(_DWORD *)(a3 + 8 * v6 + 80) = 0;
      return;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v26, Current);
    v18 = (v15 >> 6) & 0xFFFFFF;
    if ( v18 < *((_DWORD *)v17 + 74) )
    {
      v19 = v17[35];
      v20 = *((_DWORD *)v19 + 4 * v18 + 2);
      if ( v15 >> 30 == ((v20 >> 5) & 3) && (v20 & 0x2000) == 0 )
      {
        v21 = v20 & 0x1F;
        if ( v21 )
        {
          if ( v21 == 8 )
          {
            v22 = (struct DXGSYNCOBJECT *)*((_QWORD *)v19 + 2 * v18);
            if ( v22 )
            {
              if ( v18 < *((_DWORD *)v17 + 74) )
              {
                v24 = *((_DWORD *)v19 + 4 * v18 + 2);
                if ( v15 >> 30 == ((v24 >> 5) & 3) && (v24 & 0x2000) == 0 && (v24 & 0x1F) != 0 )
                {
                  *((_DWORD *)v19 + 4 * (((unsigned __int64)v15 >> 6) & 0xFFFFFF) + 2) |= 0x2000u;
                }
              }
            }
            goto LABEL_19;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v22 = 0LL;
LABEL_19:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
    if ( v22 )
    {
      Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::DestroySyncObject(Global, v22, v15, 0);
    }
    goto LABEL_21;
  }
}
