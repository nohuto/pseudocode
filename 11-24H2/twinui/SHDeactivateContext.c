/*
 * XREFs of SHDeactivateContext @ 0x18011E160
 * Callers:
 *     SHFusionLoadLibrary @ 0x18011E2A8 (SHFusionLoadLibrary.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SHDeactivateContext(ULONG_PTR ulCookie)
{
  BOOL result; // eax

  if ( ulCookie )
    return DeactivateActCtx(0, ulCookie);
  return result;
}
