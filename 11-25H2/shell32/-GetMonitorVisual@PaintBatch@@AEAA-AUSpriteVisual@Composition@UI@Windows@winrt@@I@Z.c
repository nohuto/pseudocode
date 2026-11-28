/*
 * XREFs of ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x1800DFBFC
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DDD0C (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEAA@XZ @ 0x1800DFDEC (--E-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI@Window.c)
 *     ??$as@USpriteVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUSpriteVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800DFE2C (--$as@USpriteVisual@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA@XZ @ 0x1800DFEBC (-First@-$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windo.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ @ 0x1800E08C0 (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI@.c)
 *     ?HasCurrent@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ @ 0x1800E0940 (-HasCurrent@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@.c)
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800E0A40 (-Count@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Wind.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?CreateContainerVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18021D084 (-CreateContainerVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@.c)
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18021D100 (-CreateSpriteVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Win.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PaintBatch::GetMonitorVisual(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rax
  void (__fastcall ***v10)(_QWORD, void *, __int64 *); // rcx
  __int64 v11; // rdx
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF

  v14 = a2;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !*(_QWORD *)(v6 + 56) )
  {
    v7 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateContainerVisual(
           v6 + 24,
           &v14);
    winrt::Windows::Foundation::IUnknown::operator=(*(_QWORD *)(a1 + 32) + 56LL, v7);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    (__int64 *)(*(_QWORD *)(a1 + 32) + 56LL),
    v15);
  while ( a3 >= (int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(v15) )
  {
    v10 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
                                                                *(_QWORD *)(a1 + 32) + 24LL,
                                                                &v14);
    if ( v10 )
    {
      v18 = 0LL;
      (**v10)(v10, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v18);
      v11 = v18;
      v12 = v18;
    }
    else
    {
      v11 = 0LL;
      v12 = 0LL;
    }
    v19 = v11;
    v16 = 0;
    v17 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15[0] + 72LL))(v15[0]);
    if ( v13 < 0 )
      winrt::throw_hresult((unsigned int)v13, &v16);
    if ( v12 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
    if ( v14 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  }
  winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::UI::Composition::VisualCollection,winrt::Windows::UI::Composition::Visual>::First(
    v15,
    &v18);
  if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::HasCurrent(&v18) )
  {
    v19 = v18;
  }
  else
  {
    v19 = 0LL;
    if ( v18 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
  }
  for ( ; a3; --a3 )
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::operator++(&v19);
  v8 = (_QWORD *)winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::Current(
                   &v19,
                   &v14);
  winrt::impl::as<winrt::Windows::UI::Composition::SpriteVisual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    a2,
    *v8);
  if ( v14 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  if ( v19 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
  if ( v15[0] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v15);
  return a2;
}
