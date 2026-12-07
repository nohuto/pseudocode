/*
 * XREFs of ??1DCOBJ@@QEAA@XZ
 * Callers:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ??1XFERDCOBJ@@QEAA@XZ
 *     ?bEndDocInternal@@YAHAEAVXDCOBJ@@K@Z
 *     GreBitBltInternal
 *     GreGetAspectRatioFilter
 *     GreGetTextCharacterExtra
 *     GreGetTextCharsetInfo
 *     GreGetTextExtentW
 *     GreGetTextMetricsW
 *     GreRealizePalette
 *     GreSetTextCharacterExtra
 *     NtGdiBitBlt
 *     NtGdiFlattenPath
 *     NtGdiFontIsLinked
 *     NtGdiForceUFIMapping
 *     NtGdiGetCharABCWidthsW
 *     NtGdiGetCharacterPlacementW
 *     NtGdiGetCharWidthInfo
 *     NtGdiGetCharWidthW
 *     NtGdiGetEmbUFI
 *     NtGdiGetETM
 *     NtGdiGetFontData
 *     NtGdiGetFontUnicodeRanges
 *     NtGdiGetGlyphIndicesWInternal
 *     NtGdiGetGlyphOutline
 *     NtGdiGetKerningPairs
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetOutlineTextMetricsInternalW
 *     NtGdiGetRealizationInfo
 *     NtGdiGetStringBitmapW
 *     NtGdiGetTextCharsetInfo
 *     NtGdiGetTextExtent
 *     NtGdiGetTextExtentExW
 *     NtGdiGetTextFaceW
 *     NtGdiGetTextMetricsW
 *     NtGdiGetUFI
 *     NtGdiGetWidthTable
 *     NtGdiMakeObjectUnXferable
 *     NtGdiOffsetClipRgn
 *     NtGdiQueryFontAssocInfo
 *     NtGdiRemoveMergeFont
 *     NtGdiResizePalette
 *     NtGdiSetTextJustification
 * Callees:
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

void __fastcall DCOBJ::~DCOBJ(DCOBJ *this)
{
  XDCOBJ::vUnlockNoNullSet(this);
  PopThreadGuardedObject((__int64)this + 40);
}
