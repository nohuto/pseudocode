/*
 * XREFs of McGenEventUnregister_EventUnregister @ 0x1800D39C4
 * Callers:
 *     DllMain @ 0x18003F3E0 (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister_EventUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EventUnregister(v2);
  *a1 = 0LL;
  return result;
}
