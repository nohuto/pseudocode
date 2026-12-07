/*
 * XREFs of ?StartAndDisplayUserIhmProcess@@YA_N_NI@Z
 * Callers:
 *     ?EnsureTabTip@TabTipAdapter@KeyboardHosting@@AEAAXXZ
 *     ?ToggleTabTip@KeyboardHosting@@YAJXZ
 * Callees:
 *     ?_EnsureEventIsSet@@YA_NPEBGI@Z
 */

char __fastcall StartAndDisplayUserIhmProcess(char a1)
{
  bool v1; // zf
  const WCHAR *v2; // rcx

  v1 = a1 == 0;
  v2 = L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed";
  if ( v1 )
  {
    v2 = L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request";
  }
  return _EnsureEventIsSet(v2);
}
