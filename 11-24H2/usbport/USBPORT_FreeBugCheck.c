/*
 * XREFs of USBPORT_FreeBugCheck @ 0x1800335E4
 * Callers:
 *     DllUnload @ 0x18003DDB0 (DllUnload.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_FreeBugCheck(struct _KBUGCHECK_REASON_CALLBACK_RECORD *P)
{
  if ( P )
  {
    if ( KeDeregisterBugCheckReasonCallback(P) )
      ExFreePoolWithTag(P, 0);
  }
}
