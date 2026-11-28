/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0
 * Callers:
 *     PathCchStripToRoot @ 0x18002C0E0 (PathCchStripToRoot.c)
 *     PathCchIsRoot @ 0x18002CEA0 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x18002E590 (PathCchSkipRoot.c)
 *     PathCchRemoveFileSpec @ 0x18002E850 (PathCchRemoveFileSpec.c)
 *     PathCchAppendEx @ 0x18002F950 (PathCchAppendEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800301B0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchAddExtension @ 0x18009C820 (PathCchAddExtension.c)
 *     PathCchRemoveExtension @ 0x1800C8A80 (PathCchRemoveExtension.c)
 *     PathRemoveExtensionW @ 0x1800CE980 (PathRemoveExtensionW.c)
 *     PathCchAppend @ 0x1800E4F20 (PathCchAppend.c)
 *     PathAppendW @ 0x1800E99C0 (PathAppendW.c)
 *     PathCchStripPrefix @ 0x18010F230 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1801380A0 (PathCchRenameExtension.c)
 * Callees:
 *     wcsncmp_0 @ 0x180198215 (wcsncmp_0.c)
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp_0(a1, L"\\\\?\\", 4uLL) == 0;
}
