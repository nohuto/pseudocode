/*
 * XREFs of ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z @ 0x18022A054
 * Callers:
 *     ?OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022A0B0 (-OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022A2E0 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(
        Microsoft::Diagnostics::InitialConsentManager *this,
        int *a2,
        unsigned int *a3)
{
  DWORD LastError; // eax

  *a2 = 0;
  if ( (unsigned int)OOBEComplete(a2) )
    return *a2 == 0;
  LastError = GetLastError();
  *a3 = LastError;
  return LastError != 50;
}
