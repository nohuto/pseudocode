/*
 * XREFs of ?FreePenSessionEnumeration@CServiceModule@@MEAAXPEAU_WTS_SESSION_INFOW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CServiceModule::FreePenSessionEnumeration(CServiceModule *this, struct _WTS_SESSION_INFOW *a2)
{
  WTSFreeMemory(a2);
}
