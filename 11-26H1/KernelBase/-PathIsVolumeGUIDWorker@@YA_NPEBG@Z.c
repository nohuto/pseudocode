/*
 * XREFs of ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0
 * Callers:
 *     PathCchStripToRoot @ 0x18002C0E0 (PathCchStripToRoot.c)
 *     PathCchIsRoot @ 0x18002CEA0 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x18002E590 (PathCchSkipRoot.c)
 *     PathCchRemoveFileSpec @ 0x18002E850 (PathCchRemoveFileSpec.c)
 *     PathIsUNCEx @ 0x18002EC60 (PathIsUNCEx.c)
 *     PathIsUNCW @ 0x18002ED40 (PathIsUNCW.c)
 *     PathCchAppendEx @ 0x18002F950 (PathCchAppendEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800301B0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathIsUNCServerW @ 0x1800B6CB0 (PathIsUNCServerW.c)
 *     PathIsUNCServerShareW @ 0x1800B6D90 (PathIsUNCServerShareW.c)
 *     PathCchAppend @ 0x1800E4F20 (PathCchAppend.c)
 *     PathAppendW @ 0x1800E99C0 (PathAppendW.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x18002BA10 (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 */

bool __fastcall PathIsVolumeGUIDWorker(const unsigned __int16 *a1)
{
  const wchar_t *v1; // r9
  int v2; // r10d
  const unsigned __int16 *i; // r8
  int v4; // eax
  int v5; // edx

  v1 = L"\\\\?\\Volume";
  v2 = 10;
  for ( i = a1; ; ++i )
  {
    v4 = *i;
    if ( (unsigned __int16)(v4 - 65) <= 0x19u )
      v4 += 32;
    v5 = *v1;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 += 32;
    if ( !--v2 || !v4 )
      break;
    ++v1;
    if ( v4 != v5 )
      return 0;
  }
  return v4 == v5 && StringIsGUIDWorker(a1 + 10);
}
