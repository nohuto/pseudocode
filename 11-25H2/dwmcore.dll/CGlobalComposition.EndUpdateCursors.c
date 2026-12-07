/*
 * XREFs of ?EndUpdateCursors@CGlobalComposition@@UEAAXXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?UpdateNotificationMode@CCursorVisual@@QEAAXXZ
 */

void __fastcall CGlobalComposition::EndUpdateCursors(CGlobalComposition *this)
{
  CCursorVisual **v1; // rdi
  CCursorVisual **i; // rbx

  v1 = (CCursorVisual **)*((_QWORD *)this + 822);
  for ( i = (CCursorVisual **)*((_QWORD *)this + 821); i != v1; ++i )
  {
    CCursorVisual::UpdateNotificationMode(*i);
  }
}
