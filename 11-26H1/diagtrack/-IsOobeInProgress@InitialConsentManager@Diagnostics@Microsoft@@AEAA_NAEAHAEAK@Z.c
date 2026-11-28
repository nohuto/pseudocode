/*
 * XREFs of ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z @ 0x180273668
 * Callers:
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180015474 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802736C4 (-OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ.c)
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
