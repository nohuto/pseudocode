/*
 * XREFs of ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1800E360C
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800E0590 (-Parse@-$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800E3848 (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBru_ea_1800E3848.c)
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x1800E3930 (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1800E3988 (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??$as@UCompositionEffectBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionEffectBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1801B07E0 (--$as@UCompositionEffectBrush@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Win.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x18021A85C (-SetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall PaintBatch::PruneExcessCrossFades(PaintBatch *this, __int64 **a2)
{
  __int64 v3; // rcx
  const WCHAR *v4; // rax
  __int64 v5; // r8
  bool v6; // bl
  _QWORD *v7; // rax
  __int64 v8; // rax
  char v9; // bl
  _QWORD *v10; // rax
  __int64 v11; // rax
  char v12; // bl
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16[5]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 *v18; // [rsp+90h] [rbp+20h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+30h] BYREF
  __int64 *v20; // [rsp+A8h] [rbp+38h] BYREF

  v18 = (__int64 *)this;
  v3 = *(_QWORD *)winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
                    a2,
                    &v18);
  if ( v3 )
  {
    v4 = *(const WCHAR **)(v3 + 16);
    v5 = *(unsigned int *)(v3 + 4);
  }
  else
  {
    v4 = &pszStart;
    v5 = 0LL;
  }
  v6 = v5 == 9 && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v4, L"Crossfade", 9LL);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  if ( v6 )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"source1");
    v7 = winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
           a2,
           &v19,
           v15);
    winrt::impl::as<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v18,
      *v7);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
    v8 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
           &v18,
           &v20);
    v9 = winrt::operator==(v8, L"Crossfade");
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
    if ( v9 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"source1");
      v10 = winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
              &v18,
              &v14,
              v16);
      winrt::impl::as<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v20,
        *v10);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
      v11 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
              &v20,
              &v19);
      v12 = winrt::operator==(v11, L"Crossfade");
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
      if ( v12 )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"source2");
        winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
          &v20,
          &v19,
          v15);
        v13 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
                &v19,
                &v14);
        if ( (unsigned __int8)winrt::operator==(v13, L"Crossfade") )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x2C8,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
            (const char *)0x80070057LL,
            v14);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
        winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"source1");
        winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
          &v18,
          v16,
          &v19);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
  }
}
