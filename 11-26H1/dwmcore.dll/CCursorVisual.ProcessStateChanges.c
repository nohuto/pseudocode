/*
 * XREFs of ?ProcessStateChanges@CCursorVisual@@QEAAX_K@Z
 * Callers:
 *     ?BeginUpdateCursors@CGlobalComposition@@UEAAXXZ
 * Callees:
 *     ?ProcessStateChanges@CCursorState@@QEAA_N_K@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CCursorVisual::ProcessStateChanges(CCursorVisual *this, __int64 a2)
{
  char v3; // bl
  __int64 v4; // rcx
  char v5; // si
  __int64 v6; // rax

  v3 = 0;
  v4 = *((_QWORD *)this + 88);
  if ( *(_BYTE *)(v4 + 120) || (v5 = 0, *(_QWORD *)(v4 + 272)) )
  {
    v5 = 1;
  }
  if ( CCursorState::ProcessStateChanges((CCursorState *)v4, a2) )
  {
    CVisual::PropagateFlags((__int64)this, 0x15u);
  }
  if ( v5 || (v6 = *((_QWORD *)this + 88), *(_BYTE *)(v6 + 120)) || *(_QWORD *)(v6 + 272) )
  {
    v3 = 1;
  }
  *((_BYTE *)this + 753) = v3;
}
