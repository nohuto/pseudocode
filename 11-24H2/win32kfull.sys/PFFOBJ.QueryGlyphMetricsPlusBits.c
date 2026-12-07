/*
 * XREFs of ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 * Callers:
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 *     xInsertGlyphbitsRFONTOBJ
 *     xInsertMetricsPlusRFONTOBJ
 * Callees:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ??1ATTACHOBJ@@QEAA@XZ
 *     ?ValidateGlyphDataAndBitmap@@YA_NJKPEAX@Z
 *     EngUnmapFontFileFD
 *     UmfdQueryGlyphMetricsPlusBits
 */

__int64 __fastcall PFFOBJ::QueryGlyphMetricsPlusBits(
        PFFOBJ *this,
        struct DHPDEV__ *a2,
        struct _FONTOBJ *a3,
        int a4,
        unsigned int a5,
        struct _GLYPHDATA **a6,
        struct _GLYPHBITS **a7)
{
  __int64 v11; // rbx
  unsigned int GlyphMetricsPlusBits; // esi
  ULONG_PTR *v14; // rbx
  __int64 v15; // rdi
  ULONG_PTR *v16; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-10h]

  v11 = *(_QWORD *)(*(_QWORD *)this + 96LL);
  if ( v11 != *(_QWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)this, (_DWORD)a2) + 96) + 24152LL) )
  {
    return 0xFFFFFFFFLL;
  }
  ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)&v16, this);
  GlyphMetricsPlusBits = UmfdQueryGlyphMetricsPlusBits((__int64)a2, (__int64)a3, a4, a5, (__int64)a6, (__int64)a7);
  if ( !ValidateGlyphDataAndBitmap(GlyphMetricsPlusBits, 1, *a7) )
  {
    ATTACHOBJ::~ATTACHOBJ((ATTACHOBJ *)&v16);
    return 0xFFFFFFFFLL;
  }
  if ( v17 )
  {
    v14 = v16;
    v15 = v17;
    do
    {
      EngUnmapFontFileFD(*v14++);
      --v15;
    }
    while ( v15 );
  }
  return GlyphMetricsPlusBits;
}
