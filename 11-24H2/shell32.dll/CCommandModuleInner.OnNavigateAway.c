/*
 * XREFs of ?OnNavigateAway@CCommandModuleInner@@UEAAJXZ
 * Callers:
 *     ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandModuleInner::OnNavigateAway(CCommandModuleInner *this)
{
  *((_DWORD *)this + 34) = -1;
  return 0LL;
}
