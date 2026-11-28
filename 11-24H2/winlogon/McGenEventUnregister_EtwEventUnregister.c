/*
 * XREFs of McGenEventUnregister_EtwEventUnregister @ 0x140065558
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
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
