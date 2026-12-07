/*
 * XREFs of ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     ??$as@USpriteVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUSpriteVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEAA@XZ
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateContainerVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA@XZ
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HasCurrent@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall PaintBatch::GetMonitorVisual(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // r8
  winrt *v9; // rax
  void (__fastcall ***v11)(_QWORD, void *, __int64 *); // rcx
  __int64 v12; // rdx
  __int64 v13; // rsi
  signed int v14; // eax
  __int64 v15; // r8
  _QWORD *v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v17[2])(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-38h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF

  v16 = a2;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !*(_QWORD *)(v6 + 56) )
  {
    v7 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateContainerVisual(
           (__int64 *)(v6 + 24),
           &v16);
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*(_QWORD *)(a1 + 32) + 56LL), v7);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    (__int64 *)(*(_QWORD *)(a1 + 32) + 56LL),
    v17);
  while ( a3 >= (int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count((__int64 *)v17) )
  {
    v11 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
                                                               (__int64 *)(*(_QWORD *)(a1 + 32) + 24LL),
                                                               &v16);
    if ( v11 )
    {
      v20 = 0LL;
      (**v11)(v11, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v20);
      v12 = v20;
      v13 = v20;
    }
    else
    {
      v12 = 0LL;
      v13 = 0LL;
    }
    v21 = v12;
    v18 = 0;
    v19 = 0LL;
    v14 = (*((__int64 (__fastcall **)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))*v17[0] + 9))(v17[0]);
    if ( v14 < 0 )
    {
      winrt::throw_hresult(v14, &v18, v15);
    }
    if ( v13 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
    }
    if ( v16 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
    }
  }
  winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::UI::Composition::VisualCollection,winrt::Windows::UI::Composition::Visual>::First(
    v17,
    &v20,
    v8);
  if ( winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::HasCurrent(&v20) )
  {
    v21 = v20;
  }
  else
  {
    v21 = 0LL;
    if ( v20 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v20);
    }
  }
  for ( ; a3; --a3 )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::operator++(&v21);
  }
  v9 = winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::Current(
         &v21,
         (winrt *)&v16);
  winrt::impl::as<winrt::Windows::UI::Composition::SpriteVisual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    a2,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v9);
  if ( v16 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
  }
  if ( v21 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
  }
  if ( v17[0] )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v17);
  }
  return a2;
}
