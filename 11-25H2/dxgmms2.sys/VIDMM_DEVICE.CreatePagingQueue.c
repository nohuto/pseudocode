/*
 * XREFs of ?CreatePagingQueue@VIDMM_DEVICE@@QEAAJIHPEAPEAUVIDMM_PAGING_QUEUE@@@Z
 * Callers:
 *     VidMmCreatePagingQueue
 * Callees:
 *     ??0VIDMM_PAGING_QUEUE@@QEAA@PEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_PAGING_QUEUE@@QEAAPEAXI@Z
 *     ?VidMmInitializePagingQueue@@YAJPEAUVIDMM_PAGING_QUEUE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_DEVICE::CreatePagingQueue(
        VIDMM_DEVICE *this,
        unsigned int a2,
        __int64 a3,
        struct VIDMM_PAGING_QUEUE **a4)
{
  PVOID v7; // rax
  struct VIDMM_PAGING_QUEUE *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v12; // edi

  v7 = operator new(0xC8uLL, 0x38346956u, POOL_FLAG_PAGED);
  if ( !v7 )
  {
    *a4 = 0LL;
    goto LABEL_3;
  }
  v8 = (struct VIDMM_PAGING_QUEUE *)VIDMM_PAGING_QUEUE::VIDMM_PAGING_QUEUE((__int64)v7, (__int64 *)this, a2, 0);
  *a4 = v8;
  if ( !v8 )
  {
LABEL_3:
    _InterlockedIncrement(&dword_1400827A0);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 606;
    DxgkLogInternalTriageEvent(
      v9,
      262145LL,
      v10,
      (__int64)L"Couldn't allocate memory for paging queue.",
      606LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v12 = VidMmInitializePagingQueue(v8);
  if ( v12 < 0 )
  {
    if ( *a4 )
    {
      VIDMM_PAGING_QUEUE::`scalar deleting destructor'(*a4);
    }
    *a4 = 0LL;
  }
  return (unsigned int)v12;
}
