/*
 * XREFs of ?vUnmapFileFD@@YAXPEAUFILEVIEW@@_N@Z
 * Callers:
 *     EngMapFontFileFDInternal
 * Callees:
 *     ?UnmapViewOfSectionFromFontDriverProcess@@YAXPEAUFILEVIEW@@@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 */

void __fastcall vUnmapFileFD(struct FILEVIEW *a1, char a2)
{
  struct NETWORKED_FONT_FILE_NODE *v4; // rdx

  UnmapViewOfSectionFromFontDriverProcess(a1);
  if ( !*((_QWORD *)a1 + 1) && a2 )
  {
    vUnreferenceFileviewSection(a1, v4);
  }
  *((_DWORD *)a1 + 10) &= ~1u;
}
