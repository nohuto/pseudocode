/*
 * XREFs of ?DelayInitialize@TouchpadActionsGestureHandler@@UEAAJPEAUITouchpadActionsManager@@@Z @ 0x1800BD980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::DelayInitialize(
        TouchpadActionsGestureHandler *this,
        struct ITouchpadActionsManager *a2)
{
  __int64 v4; // rcx

  if ( *((struct ITouchpadActionsManager **)this + 3) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ITouchpadActionsManager *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
