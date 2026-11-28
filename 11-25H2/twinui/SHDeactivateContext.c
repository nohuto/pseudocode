/*
 * XREFs of SHDeactivateContext @ 0x18011DE80
 * Callers:
 *     SHFusionLoadLibrary @ 0x18011DFC8 (SHFusionLoadLibrary.c)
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
