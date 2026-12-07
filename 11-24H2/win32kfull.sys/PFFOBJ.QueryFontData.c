/*
 * XREFs of ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 * Callers:
 *     ?bGetDEVICEMETRICS@RFONTOBJ@@QEAAHPEAU_FD_DEVICEMETRICS@@@Z
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 *     ?bInsertGlyphbitsPath@RFONTOBJ@@QEAAHPEAU_GLYPHDATA@@K@Z
 *     ?bInsertMetricsPlusPath@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?bInsertPathLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     xInsertGlyphbitsRFONTOBJ
 *     xInsertMetricsPlusRFONTOBJ
 *     xInsertMetricsRFONTOBJ
 * Callees:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ??1ATTACHOBJ@@QEAA@XZ
 *     ?ValidateGlyphDataAndBitmap@@YA_NJKPEAX@Z
 *     _guard_dispatch_icall
 *     EngUnmapFontFileFD
 */

__int64 __fastcall PFFOBJ::QueryFontData(
        PFFOBJ *this,
        struct DHPDEV__ *a2,
        struct _FONTOBJ *a3,
        unsigned int a4,
        unsigned int a5,
        struct _GLYPHDATA *a6,
        _DWORD *a7,
        unsigned int a8)
{
  __int64 (__fastcall *v11)(struct DHPDEV__ *, struct _FONTOBJ *, _QWORD, _QWORD, struct _GLYPHDATA *, _DWORD *, unsigned int); // rbx
  unsigned int v12; // esi
  ULONG_PTR *v13; // rbx
  __int64 v14; // rdi
  ULONG_PTR *v16; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-10h]

  v11 = *(__int64 (__fastcall **)(struct DHPDEV__ *, struct _FONTOBJ *, _QWORD, _QWORD, struct _GLYPHDATA *, _DWORD *, unsigned int))(*(_QWORD *)(*(_QWORD *)this + 96LL) + 2904LL);
  ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)&v16, this);
  v12 = v11(a2, a3, a4, a5, a6, a7, a8);
  if ( ValidateGlyphDataAndBitmap(v12, a4, a7) )
  {
    if ( v17 )
    {
      v13 = v16;
      v14 = v17;
      do
      {
        EngUnmapFontFileFD(*v13++);
        --v14;
      }
      while ( v14 );
    }
    return v12;
  }
  else
  {
    ATTACHOBJ::~ATTACHOBJ((ATTACHOBJ *)&v16);
    return 0xFFFFFFFFLL;
  }
}
