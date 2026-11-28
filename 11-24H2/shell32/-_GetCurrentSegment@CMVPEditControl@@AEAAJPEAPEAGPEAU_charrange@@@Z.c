/*
 * XREFs of ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x1804148E8
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x180412B40 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180412D90 (-OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180091F28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180414978 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetCurrentSegment(CMVPEditControl *this, char **a2, struct _charrange *a3)
{
  __int64 v5; // rcx
  int CurrentSegmentRange; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h]
  struct _charrange v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  CurrentSegmentRange = CMVPEditControl::_GetCurrentSegmentRange(this, &v9, 0);
  if ( CurrentSegmentRange >= 0 )
  {
    CurrentSegmentRange = _AllocStringWorker<CTCoAllocPolicy>(
                            v5,
                            v9.cpMin,
                            (const WCHAR *)(*((_QWORD *)this + 77) + 2LL * v9.cpMin),
                            v9.cpMax - v9.cpMin,
                            v8,
                            a2);
    if ( CurrentSegmentRange >= 0 )
      StrTrimW((PWSTR)*a2, L" \t");
  }
  return (unsigned int)CurrentSegmentRange;
}
