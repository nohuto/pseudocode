/*
 * XREFs of ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x180316B9C
 * Callers:
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x180316440 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F0F0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180158AFC (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A11B4 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A11E8 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802790CC (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180315EFC (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseLaunchDetailsXml(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const WCHAR *a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5,
        bool *a6)
{
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING, _QWORD); // rdi
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, HSTRING, HSTRING *); // rdi
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, HSTRING, HSTRING *); // rdi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, HSTRING, HSTRING *); // rdi
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, HSTRING, HSTRING *); // rdi
  int v30; // eax
  const WCHAR *StringRawBuffer; // rax
  bool v32; // zf
  bool v33; // al
  __int64 v35; // [rsp+20h] [rbp-60h] BYREF
  __int64 v36; // [rsp+28h] [rbp-58h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-50h] BYREF
  __int64 v38; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-38h] BYREF
  HSTRING v41[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  if ( a2 && *a2 && a3 && a4 && a5 )
  {
    v40 = 0LL;
    v9 = (__int64 *)Windows::Internal::StringReference::StringReference(v41, L"Windows.Data.Xml.Dom.XmlDocument");
    v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v9,
            (__int64 *)&v40);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v10);
LABEL_39:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
      return v11;
    }
    v35 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
            &v40,
            &v35);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 152LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v12);
LABEL_11:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
      goto LABEL_39;
    }
    v14 = v35;
    v15 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v35 + 48LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v41, a2);
    v12 = v15(v14, v41[0]);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 153LL;
      goto LABEL_10;
    }
    v38 = 0LL;
    v16 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
            &v40,
            &v38);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v16);
LABEL_16:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      goto LABEL_11;
    }
    v37 = 0LL;
    v17 = v38;
    v18 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v38 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v41,
      (const WCHAR *)L"LaunchDetails");
    v19 = v18(v17, v41[0], &v37);
    v11 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9F,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v19);
LABEL_19:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
      goto LABEL_16;
    }
    v36 = 0LL;
    v20 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v37,
            &v36);
    v11 = v20;
    if ( v20 >= 0 )
    {
      v22 = v36;
      v23 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v36 + 56LL);
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v41, L"creativeId");
      v20 = v23(v22, v41[0], a3);
      v11 = v20;
      if ( v20 >= 0 )
      {
        if ( WindowsIsStringEmpty(*a3) )
          goto LABEL_38;
        v24 = v36;
        v25 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v36 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v41,
          (const WCHAR *)L"activationUri");
        v20 = v25(v24, v41[0], a4);
        v11 = v20;
        if ( v20 < 0 )
        {
          v21 = 170LL;
          goto LABEL_22;
        }
        if ( WindowsIsStringEmpty(*a4) )
        {
LABEL_38:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
          v11 = -2147024809;
          goto LABEL_39;
        }
        v26 = v36;
        v27 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v36 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v41,
          (const WCHAR *)L"eventTrackingUri");
        v20 = v27(v26, v41[0], a5);
        v11 = v20;
        if ( v20 >= 0 )
        {
          string = 0LL;
          v28 = v36;
          v29 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v36 + 56LL);
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v41,
            (const WCHAR *)L"isBubble");
          v30 = v29(v28, v41[0], &string);
          v11 = v30;
          if ( v30 >= 0 )
          {
            if ( WindowsIsStringEmpty(string)
              || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
                  v32 = StrCmpW(StringRawBuffer, L"1") == 0,
                  v33 = 1,
                  !v32) )
            {
              v33 = 0;
            }
            *a6 = v33;
            Windows::Internal::String::~String(&string);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
            v11 = 0;
            goto LABEL_39;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB2,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
            (const char *)(unsigned int)v30);
          Windows::Internal::String::~String(&string);
          goto LABEL_23;
        }
        v21 = 174LL;
      }
      else
      {
        v21 = 164LL;
      }
    }
    else
    {
      v21 = 161LL;
    }
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v20);
LABEL_23:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    goto LABEL_19;
  }
  return 2147942487LL;
}
