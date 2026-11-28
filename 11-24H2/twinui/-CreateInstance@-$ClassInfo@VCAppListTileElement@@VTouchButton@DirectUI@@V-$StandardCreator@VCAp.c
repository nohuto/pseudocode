/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180257280
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNewAndZero@VCAppListTileElement@@@DirectUI@@YAPEAVCAppListTileElement@@XZ @ 0x180256BD8 (--$HNewAndZero@VCAppListTileElement@@@DirectUI@@YAPEAVCAppListTileElement@@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::TouchButton *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = DirectUI::HNewAndZero<CAppListTileElement>();
  v8 = v7;
  if ( v7 )
  {
    v9 = DirectUI::TouchButton::Initialize(v7, 0xBu, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
