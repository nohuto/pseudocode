/*
 * XREFs of _anonymous_namespace_::IsWindowEffectivelyCloaked
 * Callers:
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsWindowHolographicForHitTest@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall anonymous_namespace_::IsWindowEffectivelyCloaked(const struct tagWND *a1, __int64 a2)
{
  struct tagWND *CompositeAppFrameWindowOrSelf; // rax
  __int64 v3; // r8
  unsigned int v4; // r8d
  int v5; // edx
  int v6; // eax

  CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(a1, a2);
  if ( IsWindowHolographicForHitTest(CompositeAppFrameWindowOrSelf) )
  {
    return 0;
  }
  v4 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 40) + 233LL);
  v5 = (v4 >> 4) & 2 | 1;
  if ( (v4 & 0x40) == 0 )
  {
    v5 = (v4 >> 4) & 2;
  }
  v6 = v5 | 1;
  if ( (v4 & 0x80u) == 0 )
  {
    v6 = v5;
  }
  return v6 != 0;
}
