/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1801A6E58
 * Callers:
 *     s_OnMeasureItem @ 0x180110C40 (s_OnMeasureItem.c)
 *     s_OnDrawItemHelper @ 0x180228B90 (s_OnDrawItemHelper.c)
 *     s_DrawGlyph @ 0x1805ABBE0 (s_DrawGlyph.c)
 * Callees:
 *     <none>
 */

int __fastcall DPIToPPIHelpers::ScaleByType(int a1, unsigned int a2, __int64 a3, int a4)
{
  if ( a1 == 1 )
    return DPIToPPIHelpers::ScaleByPPI(a2, a3, 0LL);
  else
    return DPIToPPIHelpers::ScaleBySpecificDPI(a2, a4, 0);
}
