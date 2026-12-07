/*
 * XREFs of ??$HNewAndZero@VCAppListTileElement@@@DirectUI@@YAPEAVCAppListTileElement@@XZ
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 */

_QWORD *DirectUI::HNewAndZero<CAppListTileElement>()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx

  v0 = DirectUI::HAllocAndZero((DirectUI *)0x1D0);
  v1 = v0;
  if ( v0 )
  {
    DirectUI::TouchButton::TouchButton((__int64)v0);
    v1[47] = 0LL;
    *v1 = &CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
    v1[48] = &CAppListTileElement::`vftable'{for `IBaseTileElement'};
    *((_DWORD *)v1 + 92) = -2147024875;
    v1[49] = 0LL;
    v1[50] = 0LL;
    v1[51] = 0LL;
    v1[52] = 0LL;
    v1[53] = 0LL;
    v1[54] = 0LL;
    v1[55] = 0LL;
    v1[56] = 0LL;
    *((_WORD *)v1 + 228) = 0;
  }
  return v1;
}
