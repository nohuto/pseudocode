/*
 * XREFs of ?PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@PresentWindow@CFramePresentationTelemetry@@QEAAXIPEAUHWND__@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_ffa95d5ea910b6ca98d895ec7ec1025e___
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFrameApplicationPresentation::PresentWindow(
        CFrameApplicationPresentation *this,
        struct IUnknown *a2)
{
  int v4; // r15d
  __int64 v5; // rax
  HWND v6; // r14
  int v7; // ebx
  __int64 v8; // rax
  HWND *v9; // rbx
  ULONG (__cdecl *Release)(IUnknown *); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14[2]; // [rsp+38h] [rbp-C8h] BYREF
  void **v15; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v16[42]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = SHIsSameObject(a2, **((struct IUnknown ***)this + 13));
  v5 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
  v6 = (HWND)v5;
  if ( !v4 || v5 != **((_QWORD **)this + 14) )
  {
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      v7 = *((_DWORD *)this + 12);
      v8 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
      WPP_SF_qd(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xCu,
        &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids,
        v8,
        v7);
    }
    v9 = (HWND *)*((_QWORD *)this + 14);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v16,
      (__int64)"PresentWindow");
    v16[0] = (volatile signed __int32 *)&CFramePresentationTelemetry::PresentWindow::`vftable';
    CFramePresentationTelemetry::PresentWindow::StartActivity(
      (CFramePresentationTelemetry::PresentWindow *)v16,
      *((_DWORD *)this + 12),
      *v9,
      v6);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 80) + 536LL))(*((_QWORD *)this + 80));
    Release = a2->lpVtbl[8].Release;
    v11 = *((_QWORD *)this + 16);
    if ( (char *)Release == (char *)CTaskWindow::SetPresentationState )
    {
      CTaskWindow::SetPresentationState((__int64)a2, v11, 3);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, __int64))Release)(a2, v11, 3LL);
    }
    v12 = **((_QWORD **)this + 13);
    if ( v12 && !v4 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v12 + 208LL))(v12, *((_QWORD *)this + 16), 1LL);
    }
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    v14[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v14);
    v14[1] = (__int64)this;
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v15,
      (__int64)v16);
    v15 = &CFramePresentationTelemetry::PresentWindow::`vftable';
    CFrameApplicationPresentation::_AddTaskToQueue__lambda_ffa95d5ea910b6ca98d895ec7ec1025e___(
      (unsigned int *)this,
      v14);
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->Release)(a2);
    v16[0] = (volatile signed __int32 *)&CFramePresentationTelemetry::PresentWindow::`vftable';
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  }
  return 0LL;
}
