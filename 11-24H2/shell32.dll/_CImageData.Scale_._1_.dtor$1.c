/*
 * XREFs of _CImageData::Scale_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1Graphics@Gdiplus@@QEAA@XZ
 */

void __fastcall CImageData::Scale_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Gdiplus::Graphics::~Graphics((Gdiplus::Graphics *)(a2 + 112));
}
