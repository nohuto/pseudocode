/*
 * XREFs of ??1?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CDCompDesktopThumbnail_CreateInstance_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDCompDesktopThumbnail_CDCompDesktopThumbnail_tagSIZE___&_tagRECT_const_&_HWND_____&_IDCompThumbnailParent___&_ISwitchThumbnailDeviceManager___&_ISwitchThumbnailFactory___&__::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::~ComPtr<CDCompDesktopThumbnail>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(a1);
}
