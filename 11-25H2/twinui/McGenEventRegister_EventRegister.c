/*
 * XREFs of McGenEventRegister_EventRegister @ 0x18003F750
 * Callers:
 *     DllMain @ 0x18003F3F0 (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventRegister_EventRegister(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  ULONG result; // eax

  result = 0;
  if ( !*a4 )
    return EventRegister(a1, McGenControlCallbackV2, a3, a4);
  return result;
}
