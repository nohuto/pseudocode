/*
 * XREFs of ?GetBackBuffer@CConversionSwapChain@@UEBAPEAVIDeviceTarget@@XZ
 * Callers:
 *     ?IsDesktopRect@CConversionSwapChain@@IEBA_NAEBUtagRECT@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IDeviceTarget *__fastcall CConversionSwapChain::GetBackBuffer(CConversionSwapChain *this)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 144LL))(*((_QWORD *)this + 62));
  return (struct IDeviceTarget *)((v1 + 16) & -(__int64)(v1 != 0));
}
