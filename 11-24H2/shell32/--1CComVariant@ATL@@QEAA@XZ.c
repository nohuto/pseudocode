/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x180340880
 * Callers:
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$4 @ 0x1805EFCA3 (_CLinguisticAlternativeGenerator--_ContainsConvertedText_--_1_--dtor$4.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$2 @ 0x1805F07B3 (_ATL--CComVariant--WriteToStream_--_1_--dtor$2.c)
 *     _ATL::AtlIPersistStreamInit_GetSizeMax2_::_1_::dtor$1 @ 0x1805F07C5 (_ATL--AtlIPersistStreamInit_GetSizeMax2_--_1_--dtor$1.c)
 *     _CControlPanelEnum::_NextCachedCpl_::_1_::dtor$0 @ 0x1805F07FB (_CControlPanelEnum--_NextCachedCpl_--_1_--dtor$0.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$2 @ 0x1805F2A39 (_CSharePointView--SetFocusOnRow_--_1_--dtor$2.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$3 @ 0x1805F2A4B (_CSharePointView--SetFocusOnRow_--_1_--dtor$3.c)
 *     _CAccessible::_GetAccName_::_1_::dtor$2 @ 0x1805F2A6F (_CAccessible--_GetAccName_--_1_--dtor$2.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$0 @ 0x1805F3C77 (_ATL--CComVariant--WriteToStream_--_1_--dtor$0.c)
 *     _ATL::CComControlBase::DoVerbProperties_::_1_::dtor$4 @ 0x1805F3C89 (_ATL--CComControlBase--DoVerbProperties_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CComVariant::~CComVariant(ATL::CComVariant *this)
{
  ATL::CComVariant::Clear(this);
}
