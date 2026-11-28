/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x180347E10
 * Callers:
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$4 @ 0x180606B1A (_CLinguisticAlternativeGenerator--_ContainsConvertedText_--_1_--dtor$4.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$2 @ 0x180607618 (_ATL--CComVariant--WriteToStream_--_1_--dtor$2.c)
 *     _ATL::AtlIPersistStreamInit_GetSizeMax2_::_1_::dtor$1 @ 0x18060762A (_ATL--AtlIPersistStreamInit_GetSizeMax2_--_1_--dtor$1.c)
 *     _CControlPanelEnum::_NextCachedCpl_::_1_::dtor$0 @ 0x180607660 (_CControlPanelEnum--_NextCachedCpl_--_1_--dtor$0.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$2 @ 0x1806098CF (_CSharePointView--SetFocusOnRow_--_1_--dtor$2.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$3 @ 0x1806098E1 (_CSharePointView--SetFocusOnRow_--_1_--dtor$3.c)
 *     _CAccessible::_GetAccName_::_1_::dtor$2 @ 0x180609905 (_CAccessible--_GetAccName_--_1_--dtor$2.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$0 @ 0x18060ABC4 (_ATL--CComVariant--WriteToStream_--_1_--dtor$0.c)
 *     _ATL::CComControlBase::DoVerbProperties_::_1_::dtor$4 @ 0x18060ABD6 (_ATL--CComControlBase--DoVerbProperties_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CComVariant::~CComVariant(ATL::CComVariant *this)
{
  ATL::CComVariant::Clear(this);
}
