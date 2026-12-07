/*
 * XREFs of ??1ATTACHOBJ@@QEAA@XZ
 * Callers:
 *     ?bInitCache@RFONTOBJ@@QEAAHK@Z
 *     ?FontManagement@PFFOBJ@@QEAAHPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 *     FONTOBJ_pQueryGlyphAttrs
 * Callees:
 *     EngUnmapFontFileFD
 */

void __fastcall ATTACHOBJ::~ATTACHOBJ(ATTACHOBJ *this)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 2); i = (unsigned int)(i + 1) )
  {
    EngUnmapFontFileFD(*(_QWORD *)(*(_QWORD *)this + 8 * i));
  }
}
