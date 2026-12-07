/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?ContinueSwipe@CTaskbarInvoker@@UEAAJIUtagPOINT@@@Z
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
HWND __fastcall TaskbarHelpers::GetTrayWindowForMonitor(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  __int64 *v4; // rax
  HWND TrayWindowForMonitor; // rbx
  __int64 v6; // rcx
  HMONITOR v7; // rdx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  TaskbarHelpers *v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v9);
  IUnknown_QueryService(
    punk,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    (void **)v4);
  TrayWindowForMonitor = 0LL;
  v6 = v9;
  if ( v9 )
  {
    v10 = 0LL;
    if ( (*(int (__fastcall **)(__int64, TaskbarHelpers **))(*(_QWORD *)v9 + 40LL))(v9, &v10) >= 0 )
    {
      TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v10, v7);
    }
    v6 = v9;
  }
  if ( v6 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return TrayWindowForMonitor;
}
