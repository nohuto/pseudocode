/*
 * XREFs of ?SwitchTo@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_1d00f12315efdac3c7fe20551257e9a0___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationViewManager::SwitchTo(CApplicationViewManager *this, struct IApplicationView *a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, struct _GUID *, void **); // rsi
  __int64 *v5; // r8
  int v6; // ebx
  IUnknown *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  struct IApplicationView *v11; // [rsp+68h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+38h] BYREF
  struct IApplicationView **v13; // [rsp+78h] [rbp+40h] BYREF

  v11 = a2;
  v13 = &v11;
  v3 = (RTL_SRWLOCK *)((char *)this - 120);
  punk = 0LL;
  v4 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*((_QWORD *)this - 15) + 32LL);
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&punk);
  if ( v4 == CWRLObjectWithGITSite::GetSite )
  {
    CWRLObjectWithGITSite::GetSite(v3, &GUID_00000000_0000_0000_c000_000000000046, (void **)v5);
  }
  else
  {
    v4(v3, &GUID_00000000_0000_0000_c000_000000000046, (void **)v5);
  }
  v6 = ShellPositionerHelpers::PerformCallbackOnView__lambda_1d00f12315efdac3c7fe20551257e9a0___(
         punk,
         (__int64)a2,
         (__int64 *)&v13);
  v7 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
  }
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    719LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)v6);
  v8 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v11 + 56LL))(v11);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      708LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v8);
  }
  return (unsigned int)v6;
}
