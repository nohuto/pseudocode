/*
 * XREFs of ?OnNavigateAway@CCommandModuleInner@@UEAAJXZ @ 0x1803601C0
 * Callers:
 *     ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180131AC0 (-DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandModuleInner::OnNavigateAway(CCommandModuleInner *this)
{
  *((_DWORD *)this + 34) = -1;
  return 0LL;
}
