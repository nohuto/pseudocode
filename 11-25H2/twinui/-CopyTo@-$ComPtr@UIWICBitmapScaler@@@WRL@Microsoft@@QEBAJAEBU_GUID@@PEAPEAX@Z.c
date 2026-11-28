/*
 * XREFs of ?CopyTo@?$ComPtr@UIWICBitmapScaler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180348850
 * Callers:
 *     ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z @ 0x180348C08 (-_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windo.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IWICBitmapScaler>::CopyTo(_QWORD *a1)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *))*a1)(*a1, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94);
}
