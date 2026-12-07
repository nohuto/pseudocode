/*
 * XREFs of EditionCallAccessibilityHook
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 */

__int64 __fastcall EditionCallAccessibilityHook(__int64 a1)
{
  struct tagTHREADINFO *v2; // rbx

  v2 = PtiCurrent();
  if ( ((*((_DWORD *)v2 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent() + 64) + 16LL)) & 0x800) != 0 )
  {
    return xxxCallHook(11LL, a1, 0LL, 10);
  }
  else
  {
    return 0LL;
  }
}
