/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1801AD268
 * Callers:
 *     s_OnMeasureItem @ 0x1801164B0 (s_OnMeasureItem.c)
 *     s_OnDrawItemHelper @ 0x18022BF24 (s_OnDrawItemHelper.c)
 *     s_DrawGlyph @ 0x180598AF0 (s_DrawGlyph.c)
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
