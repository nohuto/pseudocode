/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNewAndZero@VCAppListTileElement@@@DirectUI@@YAPEAVCAppListTileElement@@XZ
 */

__int64 __fastcall DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = DirectUI::HNewAndZero<CAppListTileElement>();
  v8 = (__int64)v7;
  if ( v7 )
  {
    v9 = DirectUI::TouchButton::Initialize((__int64)v7, 11LL, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
    }
    else
    {
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
