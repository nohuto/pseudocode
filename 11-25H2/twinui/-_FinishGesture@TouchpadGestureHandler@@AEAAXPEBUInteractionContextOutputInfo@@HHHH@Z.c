/*
 * XREFs of ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x180041CD4
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180085230 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x18002B570 (-TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x180041F18 (-IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x180041F58 (-get@-$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetry.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchpadGestureHandler::_FinishGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  int v12; // eax
  unsigned __int64 v13; // rdx
  unsigned __int8 v14; // cl
  int v15; // ebx
  __int64 v16; // rcx
  TouchPadGestureTelemetryImpl *v17; // rcx
  __int64 v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  v20 = 0LL;
  v10 = *((_QWORD *)this + 7);
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v12 = v11(v10, *((unsigned int *)this + 10), *((unsigned int *)this + 11), &v20);
  if ( v12 >= 0 )
  {
    v14 = v20;
    if ( v20 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)v20 + 40LL))(
        v20,
        a3,
        a4,
        a5,
        a6,
        *((_DWORD *)a2 + 1));
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)v12);
  }
  v15 = *((_DWORD *)this + 10);
  if ( TouchPadGestureTelemetryImpl::IsEnabled(v14, v13) )
  {
    wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
      v16,
      _lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    TouchPadGestureTelemetryImpl::TouchPadGestureEnded_(v17, v15);
  }
  *((_DWORD *)this + 10) = 0;
  v18 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
}
