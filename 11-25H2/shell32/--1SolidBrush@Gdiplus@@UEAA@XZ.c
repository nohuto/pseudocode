/*
 * XREFs of ??1SolidBrush@Gdiplus@@UEAA@XZ @ 0x18030F57C
 * Callers:
 *     __DrawPie_::_1_::dtor$0 @ 0x1806099BB (__DrawPie_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::SolidBrush::~SolidBrush(Gdiplus::SolidBrush *this)
{
  *(_QWORD *)this = &Gdiplus::SolidBrush::`vftable';
  GdipDeleteBrush(*((_QWORD *)this + 1));
}
