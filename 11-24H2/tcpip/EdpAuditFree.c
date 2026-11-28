/*
 * XREFs of EdpAuditFree @ 0x1400992B4
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1400984EC (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1400991CC (Ipv6pConfigureIscsiInterface.c)
 *     WfpAleValidateISCSIEndPoint @ 0x14016137C (WfpAleValidateISCSIEndPoint.c)
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x1401AC268 (-EdppFreeAuditWorkItem@@YAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall EdpAuditFree(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
