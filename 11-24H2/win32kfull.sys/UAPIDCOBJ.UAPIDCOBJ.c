/*
 * XREFs of ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     GreGetAspectRatioFilter
 *     GreGetTextAlign
 *     GreGetTextCharacterExtra
 *     GreGetTextCharsetInfo
 *     GreGetTextExtentW
 *     GreGetTextMetricsW
 *     GreSetTextAlign
 *     GreSetTextCharacterExtra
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
 *     NtGdiQueryFontAssocInfo
 *     NtGdiRemoveMergeFont
 *     NtGdiSetTextJustification
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

UAPIDCOBJ *__fastcall UAPIDCOBJ::UAPIDCOBJ(UAPIDCOBJ *this, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx

  XDCOBJ::XDCOBJ(this);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((UAPIDCOBJ *)((char *)this + 40));
  XDCOBJ::vLock(this, a2, v4);
  if ( *(_QWORD *)this )
  {
    if ( *(_WORD *)(*(_QWORD *)this + 12LL) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v5);
    }
    if ( *(_WORD *)(*(_QWORD *)this + 12LL) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet(this);
      *(_QWORD *)this = 0LL;
    }
  }
  return this;
}
