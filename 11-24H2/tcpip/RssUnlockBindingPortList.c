/*
 * XREFs of RssUnlockBindingPortList @ 0x140126074
 * Callers:
 *     RssCheckAllBindings @ 0x14025E09C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x14025E3F8 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x14025EB54 (RssRefreshPortPresence.c)
 *     RssRefreshLinkState @ 0x140260BD0 (RssRefreshLinkState.c)
 *     RssFindNewBindingForAdapter @ 0x1402850DC (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
