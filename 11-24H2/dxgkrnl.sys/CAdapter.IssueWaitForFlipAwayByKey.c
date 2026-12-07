/*
 * XREFs of ?IssueWaitForFlipAwayByKey@CAdapter@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 * Callers:
 *     ?IssueSwapchainFlipAwayWait@CAdapterCollection@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 * Callees:
 *     ?Create@CFlipAwayFence@@SAJPEAU_LIST_ENTRY@@IAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@PEAPEAV1@@Z
 *     ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 *     ?GetSyncContextForKey@CAdapter@@IEAAJPEAXPEAPEAUSwapchainSyncContext@1@@Z
 *     DxgkKernelModeWaitForSynchronizationObjectFromGpu
 *     memset
 */

__int64 __fastcall CAdapter::IssueWaitForFlipAwayByKey(
        CAdapter *this,
        void *a2,
        const struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *a3,
        UINT64 a4)
{
  int SyncContextForKey; // ebx
  __int64 v8; // r8
  struct _LIST_ENTRY *v9; // rcx
  struct CFlipAwayFence *Flink; // rax
  __int64 v11; // rdx
  struct CAdapter::SwapchainSyncContext *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  struct CFlipAwayFence *v16; // [rsp+20h] [rbp-60h] BYREF
  struct CAdapter::SwapchainSyncContext *v17; // [rsp+28h] [rbp-58h] BYREF
  struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU v18; // [rsp+30h] [rbp-50h] BYREF

  v17 = 0LL;
  SyncContextForKey = CAdapter::GetSyncContextForKey(this, a2, &v17);
  v9 = (struct _LIST_ENTRY *)((char *)this + 104);
  Flink = 0LL;
  v16 = 0LL;
  if ( SyncContextForKey < 0 )
  {
    if ( SyncContextForKey != -1073741275 )
    {
      goto LABEL_10;
    }
LABEL_9:
    SyncContextForKey = CFlipAwayFence::Create(v9, *((_DWORD *)this + 11), a3, &v16);
    Flink = v16;
    goto LABEL_10;
  }
  Flink = (struct CFlipAwayFence *)v9->Flink;
  if ( v9->Flink == v9 )
  {
    goto LABEL_9;
  }
  v11 = *((_QWORD *)a3 + 2);
  while ( 1 )
  {
    v16 = Flink;
    if ( *((_QWORD *)Flink + 4) == v11 )
    {
      break;
    }
    Flink = *(struct CFlipAwayFence **)Flink;
    if ( Flink == (struct CFlipAwayFence *)v9 )
    {
      goto LABEL_9;
    }
  }
  SyncContextForKey = 0;
LABEL_10:
  v12 = v17;
  if ( SyncContextForKey < 0
    || (LODWORD(v16) = *((_DWORD *)Flink + 10),
        memset(&v18, 0, sizeof(v18)),
        v18.hContext = *((_DWORD *)v17 + 2),
        v18.ObjectHandleArray = (const D3DKMT_HANDLE *)&v16,
        v18.ObjectCount = 1,
        v18.FenceValue = a4,
        SyncContextForKey = DxgkKernelModeWaitForSynchronizationObjectFromGpu(&v18, v13, v14),
        SyncContextForKey < 0) )
  {
    if ( v12 )
    {
      CAdapter::FreeSwapchainSyncContext(this, v12, v8);
    }
  }
  return (unsigned int)SyncContextForKey;
}
