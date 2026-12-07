/*
 * XREFs of ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@AEAPEAUIPrivilegedHotkeyOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@AEAPEAUIPrivilegedHotkeyOperations@@@Z
 * Callers:
 *     ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveMonitorManager@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@PEAUIPrivilegedHotkeyOperations@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CMultitaskingViewHotKeyHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewHotKeyHandler,CMultitaskingViewHotKeyHandler,IImmersiveMonitorManager * &,IMultitaskingViewTaskScheduler * &,IApplicationViewCollection * &,IPrivilegedHotkeyOperations * &>(
        CMultitaskingViewHotKeyHandler **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  void *v9; // rax
  int v10; // ebx
  CMultitaskingViewHotKeyHandler *v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rbx
  volatile int *v15; // rdx
  void *v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18[4]; // [rsp+28h] [rbp-20h] BYREF
  CMultitaskingViewHotKeyHandler *v19; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  v19 = (CMultitaskingViewHotKeyHandler *)v9;
  if ( v9 )
  {
    v11 = CMultitaskingViewHotKeyHandler::CMultitaskingViewHotKeyHandler((CMultitaskingViewHotKeyHandler *)v9);
    v19 = v11;
    v17 = 0LL;
    v12 = *a5;
    v13 = *a4;
    v14 = *a3;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v11 + 4, *a2);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v11 + 5, v14);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v11 + 6, v13);
    if ( *((_QWORD *)v11 + 7) != v12 )
    {
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      }
      v18[0] = *((_QWORD *)v11 + 7);
      *((_QWORD *)v11 + 7) = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    }
    v10 = CMultitaskingViewHotKeyHandler::_RegisterHotKeys(v11);
    if ( v10 >= 0 )
    {
      if ( v11 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (CMultitaskingViewHotKeyHandler *)((char *)v11 + 20),
          v15);
      }
      *a1 = v11;
      Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease((volatile int **)&v19);
      v10 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease((volatile int **)&v19);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v17);
  return (unsigned int)v10;
}
