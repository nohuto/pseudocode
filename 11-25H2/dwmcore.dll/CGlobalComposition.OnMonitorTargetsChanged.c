/*
 * XREFs of ?OnMonitorTargetsChanged@CGlobalComposition@@UEAAXXZ
 * Callers:
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 * Callees:
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CGlobalComposition::OnMonitorTargetsChanged(CGlobalComposition *this)
{
  CWindowNode **v1; // rdi
  CWindowNode **i; // rbx

  v1 = (CWindowNode **)*((_QWORD *)this + 822);
  for ( i = (CWindowNode **)*((_QWORD *)this + 821); i != v1; ++i )
  {
    CVisual::PropagateFlags(*i, 0x15u);
  }
}
