/*
 * XREFs of EdppNotifyEnterpriseFileCleanup
 * Callers:
 *     <none>
 * Callees:
 *     EfsNotifyEnterpriseFileCleanupClient
 *     EfsTriggerServiceStart
 *     EfsWaitForServiceReady
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
  {
    EfsNotifyEnterpriseFileCleanupClient();
  }
  ExFreePoolWithTag(P, 'msfE');
}
