/*
 * XREFs of ??$capture@UIWICImagingFactory2@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIWICImagingFactory2@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z @ 0x18017BA2C
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x18006BDA8 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CoCreateInstance_0 @ 0x18023452B (CoCreateInstance_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

LPVOID *__fastcall ___capture_UIWICImagingFactory2__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIWICImagingFactory2___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
        LPVOID *a1,
        __int64 a2,
        const IID *a3,
        IUnknown **a4,
        DWORD *a5)
{
  IUnknown *v5; // rdx
  DWORD v8; // r8d
  HRESULT v9; // eax
  LPVOID *result; // rax
  int v11; // [rsp+38h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  LPVOID ppv; // [rsp+50h] [rbp-18h] BYREF

  v5 = *a4;
  ppv = 0LL;
  v11 = 0;
  v8 = *a5;
  v12 = 0LL;
  v9 = CoCreateInstance_0(a3, v5, v8, &winrt::impl::guid_v<IWICImagingFactory2>, &ppv);
  if ( v9 < 0 )
    winrt::throw_hresult((unsigned int)v9, &v11);
  result = a1;
  *a1 = ppv;
  return result;
}
