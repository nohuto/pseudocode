/*
 * XREFs of ?IsSearchPaneInitialized@CSearchServicesProvider@@UEAAJXZ @ 0x1802D8E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSearchServicesProvider::IsSearchPaneInitialized(CSearchServicesProvider *this)
{
  return *((_QWORD *)this + 14) == 0LL;
}
