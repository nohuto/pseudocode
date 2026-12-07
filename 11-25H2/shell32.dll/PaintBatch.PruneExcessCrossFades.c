/*
 * XREFs of ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     ??$as@UCompositionEffectBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionEffectBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 */

// Hidden C++ exception states: #wind=8
void __fastcall PaintBatch::PruneExcessCrossFades(
        PaintBatch *this,
        const struct winrt::Windows::UI::Composition::CompositionEffectBrush *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  const WCHAR *v5; // rax
  __int64 v6; // r8
  bool v7; // bl
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 *v10; // rax
  char v11; // bl
  _QWORD *v12; // rax
  __int64 v13; // r8
  __int64 *v14; // rax
  char v15; // bl
  __int64 v16; // r8
  __int64 *v17; // rax
  volatile signed __int32 *v18; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20[5]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 *v22; // [rsp+90h] [rbp+20h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp+30h] BYREF
  __int64 *v24; // [rsp+A8h] [rbp+38h] BYREF

  v22 = (__int64 *)this;
  v4 = *winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
          &v22,
          a3);
  if ( v4 )
  {
    v5 = *(const WCHAR **)(v4 + 16);
    v6 = *(unsigned int *)(v4 + 4);
  }
  else
  {
    v5 = &pszStart;
    v6 = 0LL;
  }
  v7 = v6 == 9 && !(unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)v5, L"Crossfade", 9LL);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v22);
  if ( v7 )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"source1");
    v8 = winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
           (__int64 **)a2,
           &v23,
           v19);
    winrt::impl::as<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v22,
      (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v8);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v23);
    v10 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v22,
            &v24,
            v9);
    v11 = winrt::operator==(v10, L"Crossfade");
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v24);
    if ( v11 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"source1");
      v12 = winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
              &v22,
              &v18,
              v20);
      winrt::impl::as<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v24,
        (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v12);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
      v14 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v24,
              &v23,
              v13);
      v15 = winrt::operator==(v14, L"Crossfade");
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
      if ( v15 )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"source2");
        winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
          &v24,
          &v23,
          v19);
        v17 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
                &v23,
                &v18,
                v16);
        if ( winrt::operator==(v17, L"Crossfade") )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            712LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
            (const char *)0x80070057LL,
            (int)v18);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
        winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"source1");
        winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
          &v22,
          v20,
          (__int64 *)&v23);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v23);
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v22);
  }
}
