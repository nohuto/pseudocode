/*
 * XREFs of ?UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHWND__@@PEBUtagRECT@@3PEBG4@Z @ 0x1803350C0
 * Callers:
 *     ?CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@1PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@4PEAPEAUIToastNotification@824@@Z @ 0x18032E3E8 (-CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuided.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18020B8D0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@AEAUCreativeVisualDataForGuidedTours@2345@PEAUHWND__@@PEBUtagRECT@@2PEBG3@Z @ 0x180322594 (-CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@wi.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032BB14 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x180332024 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadataForGuidedTours(
        __int64 (__fastcall ***this)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *),
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a3,
        unsigned int *a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        unsigned __int16 *a7)
{
  __int64 (__fastcall *v11)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, Windows::Internal::UI::WindowsTip **); // rdi
  int v16; // eax
  const WCHAR *v17; // rax
  const unsigned __int16 *v18; // r9
  int v19; // eax
  unsigned int v20; // ebx
  __int64 result; // rax
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  Windows::Internal::UI::WindowsTip *v26; // [rsp+40h] [rbp-88h] BYREF
  __int64 v27; // [rsp+48h] [rbp-80h] BYREF
  __int64 v28; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int16 *v29; // [rsp+58h] [rbp-70h] BYREF
  void *v30; // [rsp+60h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-60h] BYREF
  __int64 v32; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v29 = a7;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  if ( !a4 || !a5 )
  {
    v13 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A0,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)0x80070057LL);
    return v13;
  }
  v27 = 0LL;
  v11 = **this;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  v12 = v11((Windows::Internal::UI::WindowsTip *)this, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v27);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A3,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v12);
LABEL_7:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
    return v13;
  }
  v26 = 0LL;
  v14 = v27;
  v15 = *(__int64 (__fastcall **)(__int64, __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v27 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  v32 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
  v16 = v15(v14, v32, &v26);
  v13 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A5,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    goto LABEL_7;
  }
  try
  {
    Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadataV2(
      (__int64)&v30,
      (__int64)a2,
      (__int64)a3,
      a4,
      (unsigned int *)a5,
      (unsigned __int16 *)a6,
      v29);
    v17 = winrt::hstring::c_str((winrt::hstring *)&v30);
    v19 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
            (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v26,
            (const WCHAR *)L"hint-softlanding",
            v17,
            v18);
    v20 = v19;
    if ( v19 >= 0 )
    {
      v29 = 0LL;
      v28 = 0LL;
      v22 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v26,
              &v28);
      v23 = v22;
      if ( v22 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v28 + 48LL))(v28, &v29);
        v25 = v24;
        if ( v24 >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
          Windows::Internal::String::~String((HSTRING *)&v29);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B0,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
          Windows::Internal::String::~String((HSTRING *)&v29);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
          result = v25;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AF,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
        Windows::Internal::String::~String((HSTRING *)&v29);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
        result = v23;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AB,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v19);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
      result = v20;
    }
  }
  catch ( ... )
  {
    LODWORD(v28) = *winrt::to_hresult(&v28);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
    return (unsigned int)v28;
  }
  return result;
}
