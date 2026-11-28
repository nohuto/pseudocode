/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x14012BB70
 * Callers:
 *     <none>
 * Callees:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14012E4A0 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsWaitForServiceReady @ 0x14014B820 (EfsWaitForServiceReady.c)
 *     EfsTriggerServiceStart @ 0x1402855BC (EfsTriggerServiceStart.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( (int)EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
