/*
 * XREFs of EdpAuditFree @ 0x140099674
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1400988AC (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x14009958C (Ipv6pConfigureIscsiInterface.c)
 *     WfpAleValidateISCSIEndPoint @ 0x14016115C (WfpAleValidateISCSIEndPoint.c)
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x1401AC0B8 (-EdppFreeAuditWorkItem@@YAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall EdpAuditFree(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
