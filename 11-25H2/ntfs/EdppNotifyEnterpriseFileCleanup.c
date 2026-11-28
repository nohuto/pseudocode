/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x14012BB00
 * Callers:
 *     <none>
 * Callees:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14012E424 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsTriggerServiceStart @ 0x1402854DC (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x14029A4EC (EfsWaitForServiceReady.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( (int)EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
