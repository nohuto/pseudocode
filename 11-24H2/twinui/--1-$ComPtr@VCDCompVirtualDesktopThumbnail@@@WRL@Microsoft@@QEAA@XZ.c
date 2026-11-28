/*
 * XREFs of ??1?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x18010EA58
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDCompVirtualDesktopThumbnail_CDCompVirtualDesktopThumbnail_tagSIZE_const___&_tagRECT_const_&_HWND_____&_IDCompThumbnailParent___&_ISwitchThumbnailDeviceManager___&_ISwitchThumbnailFactory___&__::_1_::dtor$1 @ 0x1803B7117 (_Microsoft--WRL--Details--MakeAndInitialize_CDCompVirtualDesktopThumbnail_CDCompVirtualDesktopTh.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180043AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindo.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::~ComPtr<CDCompVirtualDesktopThumbnail>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(
             result,
             a2);
  }
  return result;
}
