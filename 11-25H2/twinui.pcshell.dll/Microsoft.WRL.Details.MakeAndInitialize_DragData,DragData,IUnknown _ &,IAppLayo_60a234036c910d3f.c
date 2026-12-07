/*
 * XREFs of ??$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Details@WRL@Microsoft@@YAJPEAPEAVDragData@@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Z
 * Callers:
 *     ?DragData_CreateInstance@@YAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0DragData@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DragData,DragData,IUnknown * &,IAppLayout * &,IApplicationView * &,enum WindowArrangementViewDragData::DragDataFlags &>(
        volatile int **a1,
        IUnknown **a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5)
{
  void *v9; // rax
  int v10; // edi
  volatile int *v11; // rbx
  volatile int *v12; // rdx
  void *v14; // [rsp+30h] [rbp-28h] BYREF
  volatile int *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(168LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v9;
  v15 = (volatile int *)v9;
  if ( v9 )
  {
    v11 = (volatile int *)DragData::DragData((DragData *)v9);
    v15 = v11;
    v14 = 0LL;
    v10 = DragData::RuntimeClassInitialize((__int64)v11, *a2, *a3, *a4, *a5);
    if ( v10 >= 0 )
    {
      if ( v11 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 9), v12);
      }
      *a1 = v11;
      Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease(&v15);
      v10 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease(&v15);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v14);
  return (unsigned int)v10;
}
