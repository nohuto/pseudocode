/*
 * XREFs of ?Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1TMAppArrange@TabletModeTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?InternalAddRef@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z
 *     ?StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e618f8d09915a5c2963af92bff89d9ea__&_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowArrangementView::Show(
        IUnknown **this,
        struct tagRECT *a2,
        const struct tagPOINT *a3,
        struct tagRECT *a4)
{
  volatile int *v5; // rbx
  int v6; // eax
  volatile int *v7; // rdx
  unsigned int v8; // edi
  volatile int *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  volatile signed __int32 *v13; // r8
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // esi
  struct IApplicationView *v17; // rdi
  struct IAppLayout *v18; // rbx
  int v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  volatile int *v20; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v21[42]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v22[42]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v5 = (volatile int *)(this - 3);
  v6 = WindowArrangementView::ShowView(this - 3, a2, a3, a4);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      262LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v6);
    return v8;
  }
  if ( *((_DWORD *)this + 66) == 2 )
  {
    v20 = v5;
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)&v20, v7);
    *(_QWORD *)v19 = v5;
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)v19, v10);
    v14 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e618f8d09915a5c2963af92bff89d9ea____(
            v12,
            v11,
            v13,
            (volatile int **)v19);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        285LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((volatile int **)v19);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v20);
      return v15;
    }
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((volatile int **)v19);
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v20);
  }
  if ( *((_DWORD *)this + 67) == 3 )
  {
    ((void (__fastcall *)(IUnknown *))this[7]->lpVtbl[9].QueryInterface)(this[7]);
  }
  v16 = *((_DWORD *)this + 67);
  v17 = (struct IApplicationView *)this[8];
  v18 = (struct IAppLayout *)this[12];
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"TMAppArrange");
  v21[0] = (volatile signed __int32 *)&TabletModeTelemetry::TMAppArrange::`vftable';
  TabletModeTelemetry::TMAppArrange::StartActivity((TabletModeTelemetry::TMAppArrange *)v21, v18, v17, v16);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)(this + 38));
  v22[0] = (volatile signed __int32 *)&TabletModeTelemetry::TMAppArrange::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (__int64)(this + 38),
    (__int64)v21);
  TabletModeTelemetry::TMAppArrange::~TMAppArrange(v22);
  TabletModeTelemetry::TMAppArrange::~TMAppArrange(v21);
  return 0LL;
}
