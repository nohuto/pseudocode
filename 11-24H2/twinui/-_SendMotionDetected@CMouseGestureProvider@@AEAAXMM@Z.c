/*
 * XREFs of ?_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z @ 0x18025C894
 * Callers:
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025C630 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMouseGestureProvider::_SendMotionDetected(CMouseGestureProvider *this, float a2, float a3)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rcx

  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 7) + 8 * i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  }
}
