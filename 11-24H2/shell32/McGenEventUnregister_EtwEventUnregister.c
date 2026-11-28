/*
 * XREFs of McGenEventUnregister_EtwEventUnregister @ 0x18011B9E4
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18011B720 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister_EtwEventUnregister()
{
  ULONG result; // eax

  if ( !Microsoft_Windows_Shell_Core_Provider_Context )
    return 0;
  result = EtwEventUnregister(Microsoft_Windows_Shell_Core_Provider_Context);
  Microsoft_Windows_Shell_Core_Provider_Context = 0LL;
  return result;
}
