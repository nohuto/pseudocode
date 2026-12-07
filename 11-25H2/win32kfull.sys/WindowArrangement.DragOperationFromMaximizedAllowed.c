/*
 * XREFs of ?DragOperationFromMaximizedAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     xxxHandleNCMouseGuys
 *     xxxSysCommand
 * Callees:
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     _anonymous_namespace_::TestFeature
 */

char __fastcall WindowArrangement::DragOperationFromMaximizedAllowed(WindowArrangement *this, const struct tagWND *a2)
{
  const struct tagWND *v3; // rdx
  char v4; // bl

  v4 = 0;
  if ( anonymous_namespace_::TestFeature(2LL, (__int64)a2) )
  {
    return WindowArrangement::IsSupported(this, v3) != 0;
  }
  return v4;
}
