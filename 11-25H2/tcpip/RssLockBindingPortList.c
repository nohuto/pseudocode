/*
 * XREFs of RssLockBindingPortList @ 0x140124994
 * Callers:
 *     RssCheckAllBindings @ 0x14025E09C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x14025E3F8 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x14025EB54 (RssRefreshPortPresence.c)
 *     RssRefreshLinkState @ 0x140260BD0 (RssRefreshLinkState.c)
 *     RssFindNewBindingForAdapter @ 0x1402850DC (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
