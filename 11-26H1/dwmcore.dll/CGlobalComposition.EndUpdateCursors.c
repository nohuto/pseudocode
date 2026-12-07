/*
 * XREFs of ?EndUpdateCursors@CGlobalComposition@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateNotificationMode@CCursorVisual@@QEAAXXZ
 */

void __fastcall CGlobalComposition::EndUpdateCursors(CGlobalComposition *this)
{
  CCursorVisual **v1; // rdi
  CCursorVisual **i; // rbx

  v1 = (CCursorVisual **)*((_QWORD *)this + 821);
  for ( i = (CCursorVisual **)*((_QWORD *)this + 820); i != v1; ++i )
  {
    CCursorVisual::UpdateNotificationMode(*i);
  }
}
