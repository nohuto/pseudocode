/*
 * XREFs of RssUnlockBindingPortList
 * Callers:
 *     RssCheckAllBindings
 *     RssDeleteBinding
 *     RssFindNewBindingForAdapter
 *     RssRefreshLinkState
 *     RssRefreshPortPresence
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
