/*
 * XREFs of ??$HNewAndZero@VCAppListTileElement@@@DirectUI@@YAPEAVCAppListTileElement@@XZ @ 0x180256BD8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180257280 (-CreateInstance@-$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCAp.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

DirectUI::TouchButton *DirectUI::HNewAndZero<CAppListTileElement>()
{
  DirectUI::TouchButton *v0; // rax
  DirectUI::TouchButton *v1; // rbx

  v0 = (DirectUI::TouchButton *)DirectUI::HAllocAndZero((DirectUI *)0x1D0);
  v1 = v0;
  if ( v0 )
  {
    DirectUI::TouchButton::TouchButton(v0);
    *((_QWORD *)v1 + 47) = 0LL;
    *(_QWORD *)v1 = &CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
    *((_QWORD *)v1 + 48) = &CAppListTileElement::`vftable'{for `IBaseTileElement'};
    *((_DWORD *)v1 + 92) = -2147024875;
    *((_QWORD *)v1 + 49) = 0LL;
    *((_QWORD *)v1 + 50) = 0LL;
    *((_QWORD *)v1 + 51) = 0LL;
    *((_QWORD *)v1 + 52) = 0LL;
    *((_QWORD *)v1 + 53) = 0LL;
    *((_QWORD *)v1 + 54) = 0LL;
    *((_QWORD *)v1 + 55) = 0LL;
    *((_QWORD *)v1 + 56) = 0LL;
    *((_WORD *)v1 + 228) = 0;
  }
  return v1;
}
