/*
 * XREFs of ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     xxxHandleNCMouseGuys
 *     xxxSysCommand
 * Callees:
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     _anonymous_namespace_::TestFeature
 */

char __fastcall WindowArrangement::MoveWithArrangementAllowed(WindowArrangement *this, const struct tagWND *a2)
{
  const struct tagWND *v3; // rdx
  char v4; // bl

  v4 = 0;
  if ( anonymous_namespace_::TestFeature(8LL, (__int64)a2) )
  {
    return WindowArrangement::IsSupported(this, v3) != 0;
  }
  return v4;
}
