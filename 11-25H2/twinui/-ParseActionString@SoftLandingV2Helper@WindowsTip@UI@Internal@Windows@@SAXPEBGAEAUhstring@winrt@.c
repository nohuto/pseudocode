/*
 * XREFs of ?ParseActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBGAEAUhstring@winrt@@1@Z @ 0x1803279A0
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x180327AD0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18020B844 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180325B3C (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18032792C (-Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ParseActionString(
        const unsigned __int16 *a1,
        void **a2,
        void **a3)
{
  struct winrt::hstring *NamedString; // rax
  void *v6; // rdx
  struct winrt::hstring *v7; // rax
  void *v8; // rdx
  __int64 v9[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v11; // [rsp+78h] [rbp+18h] BYREF
  void *v12; // [rsp+80h] [rbp+20h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v9, a1);
  winrt::Windows::Data::Json::JsonObject::Parse((const struct winrt::param::hstring *)&v11, v9);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"cId");
  NamedString = (struct winrt::hstring *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                           &v11,
                                           &v12,
                                           v10);
  if ( a2 != (void **)NamedString )
  {
    v6 = *(void **)NamedString;
    *(_QWORD *)NamedString = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a2, v6);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"path");
  v7 = (struct winrt::hstring *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                  &v11,
                                  &v12,
                                  v10);
  if ( a3 != (void **)v7 )
  {
    v8 = *(void **)v7;
    *(_QWORD *)v7 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a3, v8);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v11);
}
