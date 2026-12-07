/*
 * XREFs of ??1AtlasedRects@@QEAA@XZ
 * Callers:
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 *     _CAtlasedImage::Validate_::_1_::dtor$0
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 */

void __fastcall AtlasedRects::~AtlasedRects(void **this)
{
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 4);
  DynArrayImpl<0>::~DynArrayImpl<0>(this);
}
