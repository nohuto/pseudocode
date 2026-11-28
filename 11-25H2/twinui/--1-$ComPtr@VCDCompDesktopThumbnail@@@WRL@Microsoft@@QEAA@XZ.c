/*
 * XREFs of ??1?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C4A80
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDCompDesktopThumbnail_CDCompDesktopThumbnail_tagSIZE___&_tagRECT_const_&_HWND_____&_IDCompThumbnailParent___&_ISwitchThumbnailDeviceManager___&_ISwitchThumbnailFactory___&__::_1_::dtor$2 @ 0x1803BA8D7 (_Microsoft--WRL--Details--MakeAndInitialize_CDCompDesktopThumbnail_CDCompDesktopThumbnail_tagSIZ.c)
 *     _CDCompDesktopThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1803BA931 (_CDCompDesktopThumbnail_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::~ComPtr<CDCompDesktopThumbnail>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(a1);
}
