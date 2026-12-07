/*
 * XREFs of _anonymous_namespace_::IsWindowEffectivelyCloaked
 * Callers:
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsWindowHolographicForHitTest@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall anonymous_namespace_::IsWindowEffectivelyCloaked(const struct tagWND *a1)
{
  const struct tagWND *CompositeAppFrameWindowOrSelf; // rax
  __int64 v2; // r8
  unsigned int v3; // r8d
  int v4; // edx
  int v5; // eax

  CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(a1);
  if ( IsWindowHolographicForHitTest(CompositeAppFrameWindowOrSelf) )
  {
    return 0;
  }
  v3 = *(unsigned __int8 *)(*(_QWORD *)(v2 + 40) + 233LL);
  v4 = (v3 >> 4) & 2 | 1;
  if ( (v3 & 0x40) == 0 )
  {
    v4 = (v3 >> 4) & 2;
  }
  v5 = v4 | 1;
  if ( (v3 & 0x80u) == 0 )
  {
    v5 = v4;
  }
  return v5 != 0;
}
