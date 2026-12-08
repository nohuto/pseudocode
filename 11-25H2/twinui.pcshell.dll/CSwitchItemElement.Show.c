/*
 * XREFs of ?Show@CSwitchItemElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Show@CMultitaskingViewElementBase@@UEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CSwitchItemElement::Show(CSwitchItemElement *this)
{
  __int64 v2[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 71);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v3);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    (_EVENT_DATA_DESCRIPTOR *)v2,
    &v3,
    (__int64)&GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  CMultitaskingViewElementBase::Show(this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 76) + 136LL))(*((_QWORD *)this + 76));
  CMultitaskingViewElementBase::_LayoutChildren((struct tagPOINT *)this, 0, 0LL);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v2);
}
