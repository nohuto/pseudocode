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
  unsigned int v18; // edx
  unsigned int v19; // r9d
  struct _KTHREAD *v20; // r8
  unsigned int v21; // ecx
  int v22; // ecx
  struct DXGSYNCOBJECT *v23; // rbx
  PERESOURCE *Global; // rax
  unsigned int v25; // ecx
  __int64 v26; // [rsp+20h] [rbp-68h]
  _BYTE v27[32]; // [rsp+50h] [rbp-38h] BYREF

  v6 = 6LL * a2;
  if ( *(_QWORD *)(a3 + 48LL * a2 + 104) )
  {
    v7 = (_WORK_QUEUE_ITEM *)operator new(0x30uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( !v7 )
    {
      WdLogSingleEntry1(2LL, *(_QWORD *)(a3 + 8 * v6 + 104));
      v26 = *(_QWORD *)(a3 + 8 * v6 + 104);
      WdLogGlobalForLineNumber = 1972;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate WorkItem to delayed close Nt Handle 0x%I64x",
        v26,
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
      WdLogGlobalForLineNumber = 1987;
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
LABEL_18:
      *(_DWORD *)(a3 + 8 * v6 + 80) = 0;
      return;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27, Current);
    v18 = (v15 >> 6) & 0xFFFFFF;
    v19 = v15 >> 30;
    if ( v18 < *((_DWORD *)v17 + 74) )
    {
      v20 = v17[35];
      v21 = *((_DWORD *)v20 + 4 * v18 + 2);
      if ( v19 == ((v21 >> 5) & 3) && (v21 & 0x2000) == 0 )
      {
        v22 = v21 & 0x1F;
        if ( v22 )
        {
          if ( v22 == 8 )
          {
            v23 = (struct DXGSYNCOBJECT *)*((_QWORD *)v20 + 2 * v18);
            if ( v23 )
            {
              if ( v18 < *((_DWORD *)v17 + 74) )
              {
                v25 = *((_DWORD *)v20 + 4 * v18 + 2);
                if ( v19 == ((v25 >> 5) & 3) && (v25 & 0x2000) == 0 && (v25 & 0x1F) != 0 )
                {
                  *((_DWORD *)v20 + 4 * (((unsigned __int64)v15 >> 6) & 0xFFFFFF) + 2) |= 0x2000u;
                }
              }
            }
            goto LABEL_16;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v23 = 0LL;
LABEL_16:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v27);
    if ( v23 )
    {
      Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::DestroySyncObject(Global, v23, v15);
    }
    goto LABEL_18;
  }
}
