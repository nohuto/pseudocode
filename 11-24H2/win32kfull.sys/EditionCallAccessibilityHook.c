/*
 * XREFs of EditionCallAccessibilityHook
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 */

__int64 __fastcall EditionCallAccessibilityHook(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v3 = PtiCurrent(a1, a2);
  if ( ((*((_DWORD *)v3 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent(v5, v4) + 64) + 16LL)) & 0x800) != 0 )
  {
    return xxxCallHook(11LL, a1, 0LL, 10);
  }
  else
  {
    return 0LL;
  }
}
