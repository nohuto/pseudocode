/*
 * XREFs of ?CreateSoftLandingMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0000W4SoftLandingTemplateType@SoftLanding@345@PEAUHWND__@@PEBUtagRECT@@300000000_N4@Z @ 0x180322C6C
 * Callers:
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1803359EC (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4514 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800F9738 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     swprintf_s @ 0x180112140 (swprintf_s.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180203F24 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020C76C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180239DA0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ??$ActivateInstance@UXmlDocument@Dom@Xml@Data@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUXmlDocument@Dom@Xml@Data@23@XZ @ 0x18031DCBC (--$ActivateInstance@UXmlDocument@Dom@Xml@Data@Windows@winrt@@@IActivationFactory@Foundation@Wind.c)
 *     ??$call@P6A?AUXmlDocument@Dom@Xml@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@?$factory_cache_entry@UXmlDocument@Dom@Xml@Data@Windows@winrt@@UIActivationFactory@Foundation@56@@impl@winrt@@QEAA?A_P$$QEAP6A?AUXmlDocument@Dom@Xml@Data@Windows@2@AEBUIActivationFactory@Foundation@72@@Z@Z @ 0x18031F1CC (--$call@P6A-AUXmlDocument@Dom@Xml@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@-$.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180320BD8 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?AppendChild@?$consume_Windows_Data_Xml_Dom_IXmlNode@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUIXmlNode@Dom@Xml@Data@Windows@3@@Z @ 0x180321778 (-AppendChild@-$consume_Windows_Data_Xml_Dom_IXmlNode@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@.c)
 *     ?GetXml@?$consume_Windows_Data_Xml_Dom_IXmlNodeSerializer@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1803271AC (-GetXml@-$consume_Windows_Data_Xml_Dom_IXmlNodeSerializer@UIXmlDocument@Dom@Xml@Data@Windows@win.c)
 *     ?SetAttribute@?$consume_Windows_Data_Xml_Dom_IXmlElement@UIXmlElement@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18032AB88 (-SetAttribute@-$consume_Windows_Data_Xml_Dom_IXmlElement@UIXmlElement@Dom@Xml@Data@Windows@winrt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void (__fastcall ***__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadata(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        signed int a7,
        __int64 a8,
        unsigned int *a9,
        unsigned int *a10,
        unsigned __int16 *a11,
        unsigned __int16 *a12,
        unsigned __int16 *a13,
        unsigned __int16 *a14,
        unsigned __int16 *a15,
        unsigned __int16 *a16,
        unsigned __int16 *a17,
        unsigned __int16 *a18,
        char a19,
        char a20))(_QWORD, __int64 *, __int64 *)
{
  int v23; // eax
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v24)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // r14
  __int64 v25; // rax
  __int64 v26; // r8
  const unsigned __int16 *v27; // rbx
  const unsigned __int16 *v28; // rdx
  __int64 v30; // [rsp+28h] [rbp-E0h]
  __int64 v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+38h] [rbp-D0h]
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v33)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+48h] [rbp-C0h] BYREF
  _BYTE pExceptionObject[32]; // [rsp+50h] [rbp-B8h] BYREF
  struct IUnknown v35; // [rsp+70h] [rbp-98h] BYREF
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v36)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+78h] [rbp-90h] BYREF
  int v37; // [rsp+80h] [rbp-88h] BYREF
  __int128 v38; // [rsp+88h] [rbp-80h]
  __int64 v39; // [rsp+A0h] [rbp-68h] BYREF
  signed int v40; // [rsp+A8h] [rbp-60h]
  int v41; // [rsp+ACh] [rbp-5Ch]
  __int64 v42; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 *v43; // [rsp+C0h] [rbp-48h]
  _QWORD v44[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v45[4]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v46[32]; // [rsp+F8h] [rbp-10h] BYREF
  wchar_t Buffer[32]; // [rsp+118h] [rbp+10h] BYREF
  wchar_t v48[64]; // [rsp+158h] [rbp+50h] BYREF
  wchar_t v49[64]; // [rsp+1D8h] [rbp+D0h] BYREF

  v43 = a2;
  v41 = HIDWORD(a1);
  v40 = a7;
  v44[1] = &qword_1804D2938;
  _InterlockedIncrement64(&qword_1804D2938);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Data::Xml::Dom::XmlDocument>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory>,
      &v35);
    _InterlockedDecrement64(&qword_1804D2938);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804D2938);
    v36 = _lambda_e39067982572d3667926157dc9eb0f0a_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Data::Xml::Dom::XmlDocument (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      a1,
      (__int64)&v35,
      (void (__fastcall **)(__int64, __int64 *))&v36);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v45, L"softLanding");
  v36 = 0LL;
  v37 = 0;
  v38 = 0LL;
  v23 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, _QWORD, const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall **)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64)))v35.QueryInterface
         + 9))(
          v35.__vftable,
          v45[0],
          &v36);
  winrt::check_hresult((int *)&v33, v23, (__int64)&v37);
  v24 = v36;
  v33 = v36;
  if ( swprintf_s(Buffer, 0x20uLL, L"0x%p", a8) < 0 )
  {
    v37 = 0;
    v38 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, 2147500037LL);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  if ( swprintf_s(v48, 0x40uLL, L"%d,%d,%d,%d", *a9, a9[1], a9[2], a9[3]) < 0 )
  {
    v37 = 0;
    v38 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, 2147500037LL);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  LODWORD(v32) = a10[3];
  LODWORD(v31) = a10[2];
  LODWORD(v30) = a10[1];
  if ( swprintf_s(v49, 0x40uLL, L"%d,%d,%d,%d", *a10, v30, v31, v32) < 0 )
  {
    v37 = 0;
    v38 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, 2147500037LL);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, v43);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v37, L"campaignId");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    &v37,
    pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, a3);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v37, L"contentId");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    &v37,
    pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, a4);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v37, L"itemPath");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    &v37,
    pExceptionObject);
  v25 = std::to_wstring((__int64)v46, v40);
  v26 = *(_QWORD *)(v25 + 16);
  if ( *(_QWORD *)(v25 + 24) > 7uLL )
    v25 = *(_QWORD *)v25;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)pExceptionObject,
    (const unsigned __int16 *const)v25,
    v26);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v37, L"template");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    &v37,
    pExceptionObject);
  std::wstring::_Tidy_deallocate((__int64)v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, Buffer);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"hwnd");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"rect");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, v49);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"weight");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, a11);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"anchorUri");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, a12);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"anchorText");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, a5);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"button1Uri");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, a6);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"button2Uri");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, a13);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"label1");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, a14);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"label2");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, a15);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"rating");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, a16);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"subtitle");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, a17);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"imgBgColor");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, a18);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"imageMargin");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  v27 = L"1";
  v28 = L"1";
  if ( !a19 )
    v28 = L"0";
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, v28);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"isUserInteractionRequiredForDismissal");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  if ( !a20 )
    v27 = L"0";
  winrt::param::hstring::hstring((winrt::param::hstring *)v46, v27);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"isImageQualifiedForLightTheme");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v33,
    pExceptionObject,
    v46);
  if ( v24 )
  {
    v42 = 0LL;
    (**(void (__fastcall ***)(const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64), void *, __int64 *))v24)(
      v24,
      &winrt::impl::guid_v<winrt::Windows::Data::Xml::Dom::IXmlNode>,
      &v42);
    v39 = v42;
  }
  else
  {
    v39 = 0LL;
  }
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNode<winrt::Windows::Data::Xml::Dom::IXmlDocument>::AppendChild(
    &v35,
    v44,
    &v39);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v44);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v39);
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNodeSerializer<winrt::Windows::Data::Xml::Dom::IXmlDocument>::GetXml(
    &v35,
    a1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v33);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v35);
  return a1;
}
