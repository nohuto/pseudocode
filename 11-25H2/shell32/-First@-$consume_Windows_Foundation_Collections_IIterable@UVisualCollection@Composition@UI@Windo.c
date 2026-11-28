/*
 * XREFs of ?First@?$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA@XZ @ 0x1800DFEBC
 * Callers:
 *     ??$begin@UVisualCollection@Composition@UI@Windows@winrt@@@std@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@AEBUVisualCollection@Composition@UI@45@@Z @ 0x1800DE8CC (--$begin@UVisualCollection@Composition@UI@Windows@winrt@@@std@@YA-AU-$IIterator@UVisual@Composit.c)
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x1800DFBFC (-GetMonitorVisual@PaintBatch@@AEAA-AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::UI::Composition::VisualCollection,winrt::Windows::UI::Composition::Visual>::First(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-30h] BYREF
  __int128 v10; // [rsp+38h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF

  v11 = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    v12 = 0LL;
    v4 = (**v3)(
           v3,
           &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::UI::Composition::Visual>>,
           &v12);
    v5 = v12;
    v8 = v12;
  }
  else
  {
    v4 = 0;
    v8 = 0LL;
    v5 = 0LL;
  }
  v9 = 0;
  v10 = 0LL;
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4, &v9);
  v9 = 0;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v11);
  if ( v6 < 0 )
    winrt::throw_hresult((unsigned int)v6, &v9);
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  *a2 = v11;
  return a2;
}
