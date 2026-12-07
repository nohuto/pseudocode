/*
 * XREFs of ?cGetGlyphData@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 * Callers:
 *     ?bExtraRectsToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?GetTempTextBufferMetrics@@YAXPEAU_STROBJ@@PEAVERECTL@@@Z
 *     ?STROBJ_bEnumLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 *     EngTextOut
 *     STROBJ_bEnum
 * Callees:
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 *     ?cGetGlyphDataCache@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 */

unsigned __int64 __fastcall RFONTOBJ::cGetGlyphData(struct _FONTOBJ **this, unsigned int a2, struct _GLYPHPOS *a3)
{
  unsigned int v4; // ebx

  if ( ((*this)[1].iTTUniq & 0x100000000LL) == 0 )
  {
    return RFONTOBJ::cGetGlyphDataCache(this, a2, a3);
  }
  v4 = 0;
  if ( a2 )
  {
    LOBYTE(v4) = (unsigned int)RFONTOBJ::bInsertGlyphbitsLookaside(this, a3, (*this)[1].iFile) != 0;
  }
  return v4;
}
