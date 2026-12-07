/*
 * XREFs of ?OnMonitorTargetsChanged@CGlobalComposition@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CGlobalComposition::OnMonitorTargetsChanged(CGlobalComposition *this)
{
  __int64 *v1; // rdi
  __int64 *i; // rbx

  v1 = (__int64 *)*((_QWORD *)this + 821);
  for ( i = (__int64 *)*((_QWORD *)this + 820); i != v1; ++i )
  {
    CVisual::PropagateFlags(*i, 0x15u);
  }
}
