/*
 * XREFs of ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ
 * Callers:
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?DragLeave@CMultitaskingViewElementBase@@UEAAXXZ
 *     ?DragOver@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?Drop@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ
 *     _CMultitaskingViewElementBase::_PointerMove_::_1_::dtor$0
 *     _CMultitaskingViewElementBase::_PointerMove_::_1_::dtor$1
 *     _CMultitaskingViewElementBase::DragOver_::_1_::dtor$0
 *     _CMultitaskingViewElementBase::PointerLeave_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CMultitaskingViewElementBase::PointerTracking::~PointerTracking(
        CMultitaskingViewElementBase::PointerTracking *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
}
