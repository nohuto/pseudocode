/*
 * XREFs of ??$try_as@UCompositionBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 * Callers:
 *     ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     ??$wrap_as_result@UIDXGISurface@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGISurface@@@1@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        _QWORD *a1,
        void (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  void (__fastcall **v3)(_QWORD, void *, __int64 *); // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = *a2;
    v5 = 0LL;
    (*v3)(a2, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v5);
    winrt::impl::wrap_as_result<IDXGISurface,0>(a1, v5);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
