/*
 * XREFs of ??1CPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAA@XZ @ 0x18034E2E0
 * Callers:
 *     ??_ECPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAAPEAXI@Z @ 0x18034E480 (--_ECPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::~CPreviewThumbnailDevirtualizeSelectionWorkItem(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  *(_QWORD *)this = &CPreviewThumbnailDevirtualizeSelectionWorkItem::`vftable'{for `CFrameWorkItem'};
  *((_QWORD *)this + 8) = &CPreviewThumbnailDevirtualizeSelectionWorkItem::`vftable'{for `IObjectWithUIThreadState'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
