/*
 * XREFs of IsBackslash @ 0x18002FA50
 * Callers:
 *     PathCchStripToRoot @ 0x18002C0E0 (PathCchStripToRoot.c)
 *     PathCchIsRoot @ 0x18002CEA0 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x18002E590 (PathCchSkipRoot.c)
 *     PathCchRemoveFileSpec @ 0x18002E850 (PathCchRemoveFileSpec.c)
 *     PathIsUNCEx @ 0x18002EC60 (PathIsUNCEx.c)
 *     PathIsUNCW @ 0x18002ED40 (PathIsUNCW.c)
 *     PathCchAppendEx @ 0x18002F950 (PathCchAppendEx.c)
 *     PathIsUNCServerW @ 0x1800B6CB0 (PathIsUNCServerW.c)
 *     PathIsUNCServerShareW @ 0x1800B6D90 (PathIsUNCServerShareW.c)
 *     PathCchAppend @ 0x1800E4F20 (PathCchAppend.c)
 *     PathAppendW @ 0x1800E99C0 (PathAppendW.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsBackslash(__int16 a1)
{
  return a1 == 92;
}
