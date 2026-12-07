/*
 * XREFs of ??1SolidBrush@Gdiplus@@UEAA@XZ
 * Callers:
 *     __DrawPie_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::SolidBrush::~SolidBrush(Gdiplus::SolidBrush *this)
{
  *(_QWORD *)this = &Gdiplus::SolidBrush::`vftable';
  GdipDeleteBrush(*((_QWORD *)this + 1));
}
