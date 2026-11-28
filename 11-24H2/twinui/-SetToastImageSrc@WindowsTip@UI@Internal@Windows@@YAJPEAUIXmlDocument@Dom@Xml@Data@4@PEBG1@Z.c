/*
 * XREFs of ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x180333D88
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z @ 0x180336158 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x1803367D8 (-UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18003270C (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A4FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802790CC (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18031C390 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x18032EF84 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x180332D44 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastImageSrc(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v10)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, Windows::Internal::UI::WindowsTip **); // rdi
  int v14; // eax
  Windows::Internal::UI::WindowsTip *v15; // rbx
  __int64 (__fastcall *v16)(Windows::Internal::UI::WindowsTip *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, HSTRING *); // rdi
  int appended; // eax
  int v21; // edx
  unsigned int v22; // r8d
  __int64 v23; // rdx
  HSTRING v24; // rdi
  unsigned __int64 v25; // rbx
  UINT32 v26; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v27; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, Windows::Internal::UI::WindowsTip *, __int64); // rsi
  __int64 v33; // rdi
  const unsigned __int16 *v34; // r9
  Windows::Internal::UI::WindowsTip *v35; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v37; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C0h] BYREF
  int v40; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v41; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h]
  HSTRING_HEADER v44; // [rsp+78h] [rbp-88h] BYREF
  Windows::Internal::UI::WindowsTip *v45; // [rsp+90h] [rbp-70h]
  WCHAR sourceString[9]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v47[510]; // [rsp+B2h] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wcscpy((wchar_t *)sourceString, L"file:///");
  memset_0(v47, 0, 0x1F6uLL);
  v7 = StringCchCatW((unsigned __int16 *)sourceString, 260LL, (const unsigned __int16 *)a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v40 = 0;
  v39 = 0LL;
  v10 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(*(_QWORD *)this + 128LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
  v43 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"image", 6u, 5u);
  v11 = v10(this, v43, &v39);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD9,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v11);
LABEL_33:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
    return v8;
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 48LL))(v39, &v40) >= 0 && v40 )
  {
    v35 = 0LL;
    v12 = v39;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v39 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    v14 = v13(v12, 0LL, &v35);
    v8 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v14);
LABEL_32:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      goto LABEL_33;
    }
    v36 = 0LL;
    v15 = v35;
    v16 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64 *))(*(_QWORD *)v35 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v17 = v16(v15, &v36);
    v8 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v17);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_32;
    }
    v37 = 0LL;
    v18 = v36;
    v19 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v36 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
    v43 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"src", 4u, 3u);
    appended = v19(v18, v43, &v37);
    v8 = appended;
    if ( appended < 0 )
    {
      v23 = 228LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)appended);
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
      goto LABEL_31;
    }
    v24 = v37;
    v25 = -1LL;
    do
      ++v25;
    while ( sourceString[v25] );
    if ( v25 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      JUMPOUT(0x1803341C7LL);
    }
    v26 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v25, v21, v22);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v44, sourceString, v26, v25);
    appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(v45, v24, v27, v28);
    v8 = appended;
    if ( appended < 0 )
    {
      v23 = 229LL;
      goto LABEL_14;
    }
    v38 = 0LL;
    v29 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v35,
            &v38);
    v8 = v29;
    if ( v29 < 0 )
    {
      v30 = 232LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v29);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      goto LABEL_30;
    }
    v31 = v38;
    v32 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, __int64))(*(_QWORD *)v38 + 64LL);
    v43 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"appLogoOverride", 0x10u, 0xFu);
    v33 = v43;
    v45 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v44, L"placement", 0xAu, 9u);
    v29 = v32(v31, v45, v33);
    v8 = v29;
    if ( v29 < 0 )
    {
      v30 = 233LL;
      goto LABEL_29;
    }
    v41 = 0LL;
    if ( a3 )
    {
      if ( (int)StringCchLengthW((const unsigned __int16 *)a3, 0x7FFFFFFFLL, &v41) >= 0 )
      {
        if ( v41 )
        {
          v29 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
                  (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v35,
                  (const WCHAR *)L"alt",
                  a3,
                  v34);
          v8 = v29;
          if ( v29 < 0 )
          {
            v30 = 238LL;
            goto LABEL_29;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
  return 0LL;
}
