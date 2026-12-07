/*
 * XREFs of ?ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA?AU?$com_ptr@UIWICBitmapSource@@@winrt@@PEAUHBITMAP__@@@Z
 * Callers:
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z
 * Callees:
 *     ??$as@UIWICBitmapSource@@UIWICBitmap@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIWICBitmapSource@@@1@PEAUIWICBitmap@@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall PaintBatch::ConvertGdiBitsToWicBitmap(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v4; // eax
  int v6[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 56) + 168LL))(
         *(_QWORD *)(a1 + 56),
         a3,
         0LL,
         2LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      561LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v4,
      (int)v6);
  }
  winrt::impl::as<IWICBitmapSource,IWICBitmap,0>(a2, *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v6);
  return a2;
}
