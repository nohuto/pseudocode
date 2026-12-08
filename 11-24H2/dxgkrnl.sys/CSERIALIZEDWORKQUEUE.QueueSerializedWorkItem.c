/*
 * XREFs of ?QueueSerializedWorkItem@CSERIALIZEDWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 * Callers:
 *     ?CloseConsumerResources@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?CreateTtmDevice@DXGSESSIONMGR@@QEAAJW4TTM_DEVICE_TYPE@@PEAU_DEVICE_OBJECT@@PEAVDXGADAPTER@@IKPEBGPEAPEAX@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyTtmDevice@DXGSESSIONMGR@@QEAAXPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CSERIALIZEDWORKQUEUE::QueueSerializedWorkItem(
        CSERIALIZEDWORKQUEUE ***this,
        void (*a2)(void *),
        void *a3)
{
  unsigned int v6; // edi
  CSERIALIZEDWORKQUEUE ***v7; // rax
  CSERIALIZEDWORKQUEUE ***v8; // rbx
  CSERIALIZEDWORKQUEUE ****v9; // rcx
  _IO_WORKITEM *WorkItem; // rax

  v6 = 0;
  v7 = (CSERIALIZEDWORKQUEUE ***)operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v8 = v7;
  if ( v7 )
  {
    v7[2] = (CSERIALIZEDWORKQUEUE **)a2;
    v7[3] = (CSERIALIZEDWORKQUEUE **)a3;
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)this);
    v9 = (CSERIALIZEDWORKQUEUE ****)this[7];
    if ( *v9 != this + 6 )
    {
      __fastfail(3u);
    }
    *v8 = (CSERIALIZEDWORKQUEUE **)(this + 6);
    v8[1] = (CSERIALIZEDWORKQUEUE **)v9;
    *v9 = v8;
    this[7] = (CSERIALIZEDWORKQUEUE **)v8;
    if ( !*((_BYTE *)this + 64) )
    {
      WorkItem = IoAllocateWorkItem(g_pDriverObject);
      if ( WorkItem )
      {
        IoQueueWorkItemEx(
          WorkItem,
          (PIO_WORKITEM_ROUTINE_EX)CSERIALIZEDWORKQUEUE::SerializedQueueWorker,
          DelayedWorkQueue,
          this);
      }
      else
      {
        v6 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 1939;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate work item for serialized work queue, returning 0x%I64x.",
          -1073741801LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)this);
  }
  else
  {
    v6 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1907;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate serialized work item entry, returning 0x%I64x.",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return v6;
}
