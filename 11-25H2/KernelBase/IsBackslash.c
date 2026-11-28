/*
 * XREFs of IsBackslash @ 0x180007B00
 * Callers:
 *     PathIsUNCServerW @ 0x180005EF0 (PathIsUNCServerW.c)
 *     PathIsUNCServerShareW @ 0x1800060B0 (PathIsUNCServerShareW.c)
 *     PathCchIsRoot @ 0x180006710 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x180006B40 (PathCchSkipRoot.c)
 *     PathCchRemoveFileSpec @ 0x180006E00 (PathCchRemoveFileSpec.c)
 *     PathIsUNCEx @ 0x1800071A0 (PathIsUNCEx.c)
 *     PathAppendW @ 0x180007570 (PathAppendW.c)
 *     PathCchStripToRoot @ 0x180007660 (PathCchStripToRoot.c)
 *     PathCchAppend @ 0x180007A00 (PathCchAppend.c)
 *     PathCchAppendEx @ 0x1800087E0 (PathCchAppendEx.c)
 *     PathIsUNCW @ 0x18002E8A0 (PathIsUNCW.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsBackslash(__int16 a1)
{
  return a1 == 92;
}
