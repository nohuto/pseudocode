/*
 * XREFs of ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x1802E8960
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKeyStateFlagsFromKeyState@@YAKXZ @ 0x1802E6CF4 (-GetKeyStateFlagsFromKeyState@@YAKXZ.c)
 */

__int64 __fastcall CDefView::InvokeVerbOnSelection(HLOCAL *this, const char *a2)
{
  unsigned int KeyStateFlagsFromKeyState; // eax

  KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
  return CDefView::_InvokeContextMenuVerbOnSelection(this - 1, a2, KeyStateFlagsFromKeyState);
}
