/*
 * XREFs of ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220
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
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180009010 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathIsUNCW @ 0x18002E8A0 (PathIsUNCW.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x180005FDC (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 */

bool __fastcall PathIsVolumeGUIDWorker(char *a1)
{
  const wchar_t *v1; // r9
  int v2; // r10d
  char *v3; // r8
  int v4; // eax
  int v5; // edx

  v1 = L"\\\\?\\Volume";
  v2 = 10;
  v3 = a1;
  do
  {
    v4 = *(unsigned __int16 *)v3;
    v3 += 2;
    if ( (unsigned __int16)(v4 - 65) <= 0x19u )
      v4 += 32;
    v5 = *v1++;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 += 32;
    --v2;
  }
  while ( v2 && v4 && v4 == v5 );
  return v4 == v5 && StringIsGUIDWorker(a1 + 20);
}
