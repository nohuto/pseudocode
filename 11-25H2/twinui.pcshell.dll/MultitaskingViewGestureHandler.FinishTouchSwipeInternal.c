/*
 * XREFs of ?FinishTouchSwipeInternal@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callers:
 *     ?FinishTouchSwipe@MultitaskingViewGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 *     ?NotifyRaiseDesktopCompleted@MultitaskingViewGestureHandler@@UEAAXXZ
 *     MultitaskingViewGestureHandler::TeardownThumbnailsAsync$_ResumeCoro$1
 *     std::_Func_impl_no_alloc__lambda_f24106f1cc6abfeb29e81a24361831f7__void_::_Do_call
 * Callees:
 *     ??$SwipeGestureState@IH_N@MultitaskingViewTelemetry@@SAX$$QEAI$$QEAH$$QEA_N@Z
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z
 *     ?ProcessTouchGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MultitaskingViewGestureHandler::FinishTouchSwipeInternal(MultitaskingViewGestureHandler *this)
{
  int MultitaskingViewState; // edi
  bool v3; // zf
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  MultitaskingViewState = 0;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), 3LL);
  v3 = *((_QWORD *)this + 12) == *((_QWORD *)this + 13);
  v9 = 0;
  LOBYTE(v8) = !v3;
  v10 = 3;
  MultitaskingViewTelemetry::SwipeGestureState<unsigned int,int,bool>(&v10, &v9, &v8);
  if ( *((_BYTE *)this + 224) )
  {
    LOBYTE(v8) = 0;
    HIDWORD(v8) = 0;
    MultitaskingViewState = MultitaskingViewGestureHandler::GetMultitaskingViewState(
                              this,
                              (struct MultitaskingViewGestureHandler::MultitaskingViewState *)&v8);
    if ( MultitaskingViewState >= 0 )
    {
      MultitaskingViewState = MultitaskingViewGestureHandler::ProcessTouchGestureInput((__int64)this, 3, (__int64)&v8);
    }
  }
  MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 1, v4, v5);
  v6 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 16) = 0LL;
  v8 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 0LL);
  *((_QWORD *)this + 22) = 0LL;
  *(_QWORD *)((char *)this + 164) = 0LL;
  result = (unsigned int)MultitaskingViewState;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 58) = 5;
  *((_BYTE *)this + 224) = 0;
  *((_DWORD *)this + 57) = 0;
  return result;
}
