/*
 * XREFs of ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z
 *     ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchpadGestureHandler::_StartGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        unsigned int a3,
        unsigned int a4)
{
  int v8; // r10d
  __int64 v9; // rcx
  int v10; // r10d
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rcx
  TouchPadGestureTelemetryImpl *v16; // rcx
  __int64 v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  __int64 v20; // [rsp+68h] [rbp+10h]

  if ( *(_DWORD *)a2 == 3 )
  {
    v8 = 1;
  }
  else if ( *(_DWORD *)a2 == 4 )
  {
    v8 = 2;
  }
  else
  {
    v8 = 0;
  }
  *((_DWORD *)this + 10) = v8;
  *((_DWORD *)this + 11) = TouchpadGestureHandler::_GetGestureDirection((__int64)this, a3, a4);
  v19 = 0LL;
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 7);
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v11 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v13 = v12(v11, *((unsigned int *)this + 10), *((unsigned int *)this + 11), &v19);
    if ( v13 >= 0 )
    {
      v9 = v19;
      if ( v19 )
      {
        v20 = *((_QWORD *)this + 5);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v19 + 24LL))(
          v19,
          a3,
          a4,
          *((unsigned int *)a2 + 1),
          v20);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        158LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  v14 = *((_DWORD *)this + 10);
  if ( TouchPadGestureTelemetryImpl::IsEnabled(v9) )
  {
    wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
      v15,
      (void (__cdecl *)())_lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    TouchPadGestureTelemetryImpl::TouchPadGestureStarted_(v16, v14);
  }
  v17 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
}
