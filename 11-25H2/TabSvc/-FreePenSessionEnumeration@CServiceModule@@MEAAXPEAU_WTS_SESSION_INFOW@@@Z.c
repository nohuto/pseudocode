/*
 * XREFs of ?FreePenSessionEnumeration@CServiceModule@@MEAAXPEAU_WTS_SESSION_INFOW@@@Z @ 0x18001E980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CServiceModule::FreePenSessionEnumeration(CServiceModule *this, struct _WTS_SESSION_INFOW *a2)
{
  WTSFreeMemory(a2);
}
