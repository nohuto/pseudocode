/*
 * XREFs of ?CancelTouchSwipe@MultitaskingViewGestureHandler@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SwipeGestureState@IH_N@MultitaskingViewTelemetry@@SAX$$QEAI$$QEAH$$QEA_N@Z
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MultitaskingViewGestureHandler::CancelTouchSwipe(MultitaskingViewGestureHandler *this)
{
  bool v2; // zf
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8), 4LL);
  v2 = *((_QWORD *)this + 10) == *((_QWORD *)this + 11);
  v9 = 4;
  LOBYTE(v7) = !v2;
  v8 = 0;
  MultitaskingViewTelemetry::SwipeGestureState<unsigned int,int,bool>(&v9, &v8, &v7);
  if ( *((_QWORD *)this + 10) != *((_QWORD *)this + 11) )
  {
    MultitaskingViewGestureHandler::AnimationComplete((__int64)this - 16, 1, v3, v4);
  }
  v5 = *((_QWORD *)this + 8);
  v7 = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, 0LL);
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 53) = 0;
  *(_QWORD *)((char *)this + 148) = 0LL;
  result = 2147500033LL;
  *((_DWORD *)this + 54) = 5;
  return result;
}
