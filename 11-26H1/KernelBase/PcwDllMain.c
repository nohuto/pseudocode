/*
 * XREFs of PcwDllMain @ 0x1800627B8
 * Callers:
 *     KernelBaseDllInitialize @ 0x180061C90 (KernelBaseDllInitialize.c)
 * Callees:
 *     McGenEventUnregister_EtwEventUnregister @ 0x180062814 (McGenEventUnregister_EtwEventUnregister.c)
 */

char __fastcall PcwDllMain(__int64 a1, int a2)
{
  if ( !a2 )
  {
    if ( PcwDevice )
    {
      NtClose(PcwDevice);
      PcwDevice = 0LL;
    }
    if ( PerfEventProviderRegistered )
    {
      McGenEventUnregister_EtwEventUnregister(&PCW_EVENT_PROVIDER_Context);
      PCW_EVENT_PROVIDER_Context = 0LL;
    }
  }
  return 1;
}
