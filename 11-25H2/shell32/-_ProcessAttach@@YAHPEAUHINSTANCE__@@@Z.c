/*
 * XREFs of ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x18003EC60
 * Callers:
 *     DllMain @ 0x18003E6C0 (DllMain.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x18013BF28 (McGenEventRegister_EtwEventRegister.c)
 */

__int64 __fastcall _ProcessAttach(HINSTANCE a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  g_hinst = a1;
  hModule = a1;
  dword_1807618E8 = 124;
  GetACP();
  g_srwFDNotifySourceLock.Ptr = 0LL;
  g_hEventInitCplModule = 0LL;
  McGenEventRegister_EtwEventRegister(
    v2,
    v1,
    &Microsoft_Windows_Shell_Core_Provider_Context,
    &Microsoft_Windows_Shell_Core_Provider_Context);
  EtwEventSetInformation(
    Microsoft_Windows_Shell_Core_Provider_Context,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  return 1LL;
}
