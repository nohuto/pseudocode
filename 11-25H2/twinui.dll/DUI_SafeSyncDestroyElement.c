/*
 * XREFs of ?DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall DUI_SafeSyncDestroyElement(struct DirectUI::Element **a1)
{
  __int64 v2; // rcx

  v2 = (__int64)*a1;
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 0LL);
    *a1 = 0LL;
  }
}
