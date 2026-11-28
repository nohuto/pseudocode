/*
 * XREFs of IdpFireOperationalEvent @ 0x140282244
 * Callers:
 *     IdpCreateStateEntry @ 0x14018FB68 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1401902B4 (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
