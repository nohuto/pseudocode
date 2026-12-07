/*
 * XREFs of ?BeginUpdateCursors@CGlobalComposition@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?ProcessStateChanges@CCursorVisual@@QEAAX_K@Z
 */

void __fastcall CGlobalComposition::BeginUpdateCursors(CGlobalComposition *this)
{
  CCursorVisual **v1; // rbp
  CCursorVisual **i; // rsi
  CCursorVisual *v4; // rdi
  __int64 FrameTargetTime; // rax

  v1 = (CCursorVisual **)*((_QWORD *)this + 821);
  for ( i = (CCursorVisual **)*((_QWORD *)this + 820); i != v1; ++i )
  {
    v4 = *i;
    FrameTargetTime = CComposition::GetFrameTargetTime(this);
    CCursorVisual::ProcessStateChanges(v4, FrameTargetTime);
  }
}
