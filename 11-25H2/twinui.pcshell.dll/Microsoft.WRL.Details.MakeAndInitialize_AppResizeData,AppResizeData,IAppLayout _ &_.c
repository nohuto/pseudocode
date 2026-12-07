/*
 * XREFs of ??$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeData@@AEAPEAUIAppLayout@@@Z
 * Callers:
 *     ?AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0AppResizeData@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppResizeData,AppResizeData,IAppLayout * &>(
        AppResizeData **a1,
        __int64 *a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  AppResizeData *v6; // rdi
  int v7; // eax
  volatile int *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  AppResizeData *v11; // [rsp+30h] [rbp+8h] BYREF
  void *v12; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  v11 = (AppResizeData *)v4;
  if ( v4 )
  {
    v6 = AppResizeData::AppResizeData((AppResizeData *)v4);
    v11 = v6;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v6 + 5, *a2);
    v7 = AppResizeData::ComputeDropTargets(v6);
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( v6 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((AppResizeData *)((char *)v6 + 36), v8);
      }
      *a1 = v6;
      Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease((volatile int **)&v11);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        50LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease((volatile int **)&v11);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v12);
  return v5;
}
