/*
 * XREFs of ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x18033B78C
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x18033944C (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F0F0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180158AFC (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A11B4 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x180278F6C (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x180278FC4 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18031C390 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x1803392C4 (-CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x18033A1E0 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18033A470 (-SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x18033ADCC (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18033B1B8 (-SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall UpdateToastTemplateWithData(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        HSTRING *a2,
        HSTRING a3,
        char a4)
{
  HSTRING v4; // rsi
  const unsigned __int16 *StringRawBuffer; // r12
  const unsigned __int16 *v8; // r13
  struct Windows::Data::Xml::Dom::IXmlNode *v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *); // rbx
  HSTRING *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  int appended; // eax
  __int64 v21; // rdx
  int v22; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v23; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v24; // r8
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  int v27; // eax
  int v28; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v29; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v30; // r8
  unsigned __int16 *v31; // r12
  int v32; // eax
  __int64 *v33; // rax
  int v34; // eax
  unsigned __int16 *v35; // rbx
  __int64 (__fastcall *v36)(unsigned __int16 *, HSTRING, int *); // rdi
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, HSTRING, HSTRING); // rdi
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, HSTRING, HSTRING); // rsi
  HSTRING v43; // rdi
  const WCHAR *v44; // rdx
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, HSTRING, HSTRING); // rsi
  HSTRING v47; // rdi
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, HSTRING, HSTRING); // rsi
  const WCHAR *v50; // rdx
  HSTRING v51; // rdi
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, GUID *, unsigned __int64 *); // rdi
  int v54; // eax
  int v55; // eax
  __int64 (__fastcall *v56)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, unsigned __int16 **); // rbx
  int v57; // eax
  unsigned __int16 *v58; // rbx
  __int64 (__fastcall *v59)(unsigned __int16 *, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  HSTRING *v60; // rax
  int v61; // eax
  __int64 v62; // rdx
  const WCHAR *v63; // rax
  int v65[2]; // [rsp+20h] [rbp-89h] BYREF
  unsigned __int64 v66; // [rsp+28h] [rbp-81h] BYREF
  unsigned __int16 *v67; // [rsp+30h] [rbp-79h] BYREF
  char v68; // [rsp+38h] [rbp-71h]
  struct Windows::Data::Xml::Dom::IXmlNode *v69; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int16 *v70; // [rsp+48h] [rbp-61h] BYREF
  HSTRING string; // [rsp+50h] [rbp-59h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v72; // [rsp+58h] [rbp-51h] BYREF
  unsigned int v73; // [rsp+60h] [rbp-49h] BYREF
  __int64 v74; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int16 *v75; // [rsp+70h] [rbp-39h]
  HSTRING *v76; // [rsp+78h] [rbp-31h]
  HSTRING v77[4]; // [rsp+80h] [rbp-29h] BYREF
  HSTRING v78[4]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v68 = a4;
  v4 = a3;
  string = a3;
  v76 = a2;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*a2, 0LL);
  v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2[1], 0LL);
  v9 = (struct Windows::Data::Xml::Dom::IXmlNode *)WindowsGetStringRawBuffer(a2[2], 0LL);
  v72 = v9;
  v70 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[3], 0LL);
  v67 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[4], 0LL);
  v75 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[6], 0LL);
  v66 = 0LL;
  v73 = 0;
  v10 = SetToastTemplateToToastGeneric(a1);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v74 = 0LL;
    v12 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(*(_QWORD *)a1 + 128LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v74);
    v13 = Windows::Internal::StringReference::StringReference(v78, L"text");
    v14 = v12(a1, *v13, &v74);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 210LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_74;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v74 + 48LL))(v74, &v73);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD3,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_23;
    }
    if ( v73 )
    {
      v17 = 0;
      v69 = 0LL;
      v18 = v74;
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v74 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
      appended = v19(v18, 0LL, &v69);
      v11 = appended;
      if ( appended < 0 )
      {
        v21 = 215LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)appended);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
LABEL_74:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v74);
        return v11;
      }
      v22 = StringCchLengthW(StringRawBuffer, 0x7FFFFFFFLL, &v66);
      if ( v22 >= 0 )
      {
        if ( v66 )
        {
          v23 = v69;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v77,
            (const WCHAR *)StringRawBuffer);
          appended = CreateAndAppendTextNode(v77[0], v23, v24);
          v11 = appended;
          if ( appended < 0 )
          {
            v21 = 219LL;
            goto LABEL_10;
          }
          v17 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD9,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v22);
      }
      if ( v73 > v17 )
      {
        v25 = v74;
        v26 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v74 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
        appended = v26(v25, v17, &v69);
        v11 = appended;
        if ( appended < 0 )
        {
          v21 = 225LL;
          goto LABEL_10;
        }
        v27 = StringCchLengthW(v8, 0x7FFFFFFFLL, &v66);
        if ( v27 >= 0 )
        {
          if ( v66 )
          {
            v29 = v69;
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v77,
              (const WCHAR *)v8);
            appended = CreateAndAppendTextNode(v77[0], v29, v30);
            v11 = appended;
            if ( appended < 0 )
            {
              v21 = 229LL;
              goto LABEL_10;
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE3,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v27);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
      v9 = v72;
      v4 = string;
    }
LABEL_23:
    v28 = StringCchLengthW((const unsigned __int16 *)v9, 260LL, &v66);
    if ( v28 >= 0 )
    {
      if ( v66 )
      {
        v14 = SetToastImageSrc(a1, (const unsigned __int16 *)v9, (const WCHAR *)v70);
        v11 = v14;
        if ( v14 < 0 )
        {
          v15 = 236LL;
          goto LABEL_34;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEA,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v28);
    }
    if ( v68 )
    {
      v14 = SetToastActions((__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))a1);
      v11 = v14;
      if ( v14 < 0 )
      {
        v15 = 242LL;
        goto LABEL_34;
      }
    }
    v31 = v67;
    v32 = StringCchLengthW(v67, 260LL, &v66);
    if ( v32 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x101,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v32);
LABEL_73:
      v11 = 0;
      goto LABEL_74;
    }
    if ( !v66 || WindowsIsStringEmpty(v4) )
      goto LABEL_73;
    v67 = 0LL;
    v33 = (__int64 *)Windows::Internal::StringReference::StringReference(v78, L"Windows.Data.Xml.Dom.XmlDocument");
    v34 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v33,
            (__int64 *)&v67);
    v11 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v34);
LABEL_41:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v67);
      goto LABEL_74;
    }
    *(_QWORD *)v65 = 0LL;
    v35 = v67;
    v36 = *(__int64 (__fastcall **)(unsigned __int16 *, HSTRING, int *))(*(_QWORD *)v67 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v65);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v77,
      (const WCHAR *)L"LaunchDetails");
    v37 = v36(v35, v77[0], v65);
    v11 = v37;
    if ( v37 >= 0 )
    {
      v39 = *(_QWORD *)v65;
      v40 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(**(_QWORD **)v65 + 64LL);
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v77, L"creativeId");
      v37 = v40(v39, v77[0], v4);
      v11 = v37;
      if ( v37 >= 0 )
      {
        v41 = *(_QWORD *)v65;
        v42 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(**(_QWORD **)v65 + 64LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v77,
          (const WCHAR *)v31);
        v43 = v77[0];
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v78,
          (const WCHAR *)L"activationUri");
        v37 = v42(v41, v78[0], v43);
        v11 = v37;
        if ( v37 >= 0 )
        {
          v44 = &pszDefault;
          if ( v75 )
            v44 = (const WCHAR *)v75;
          v45 = *(_QWORD *)v65;
          v46 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(**(_QWORD **)v65 + 64LL);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v78, v44);
          v47 = v78[0];
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v77,
            (const WCHAR *)L"eventTrackingUri");
          v37 = v46(v45, v77[0], v47);
          v11 = v37;
          if ( v37 >= 0 )
          {
            v48 = *(_QWORD *)v65;
            v49 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(**(_QWORD **)v65 + 64LL);
            v50 = L"1";
            if ( (*((_BYTE *)v76 + 44) & 1) != 0 )
              v50 = (const WCHAR *)L"0";
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v78, v50);
            v51 = v78[0];
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v77,
              (const WCHAR *)L"isBubble");
            v37 = v49(v48, v77[0], v51);
            v11 = v37;
            if ( v37 >= 0 )
            {
              v66 = 0LL;
              v52 = *(_QWORD *)v65;
              v53 = ***(__int64 (__fastcall ****)(__int64, GUID *, unsigned __int64 *))v65;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
              v54 = v53(v52, &GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c, &v66);
              v11 = v54;
              if ( v54 >= 0 )
              {
                string = 0LL;
                v55 = (*(__int64 (__fastcall **)(unsigned __int64, HSTRING *))(*(_QWORD *)v66 + 48LL))(v66, &string);
                v11 = v55;
                if ( v55 >= 0 )
                {
                  v70 = 0LL;
                  v56 = **(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, unsigned __int16 **))a1;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v70);
                  v57 = v56(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v70);
                  v11 = v57;
                  if ( v57 >= 0 )
                  {
                    v72 = 0LL;
                    v58 = v70;
                    v59 = *(__int64 (__fastcall **)(unsigned __int16 *, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v70 + 48LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v72);
                    v60 = Windows::Internal::StringReference::StringReference(v78, L"toast");
                    v61 = v59(v58, *v60, &v72);
                    v11 = v61;
                    if ( v61 >= 0 )
                    {
                      v63 = WindowsGetStringRawBuffer(string, 0LL);
                      v61 = SetNodeAttribute(
                              (__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, __int64 *))v72,
                              L"launch",
                              v63);
                      v11 = v61;
                      if ( v61 >= 0 )
                      {
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v72);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v70);
                        Windows::Internal::String::~String(&string);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v65);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v67);
                        goto LABEL_73;
                      }
                      v62 = 287LL;
                    }
                    else
                    {
                      v62 = 286LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v62,
                      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      (const char *)(unsigned int)v61);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v72);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x11C,
                      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      (const char *)(unsigned int)v57);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v70);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x118,
                    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    (const char *)(unsigned int)v55);
                }
                Windows::Internal::String::~String(&string);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x116,
                  (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                  (const char *)(unsigned int)v54);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
              goto LABEL_45;
            }
            v38 = 274LL;
          }
          else
          {
            v38 = 272LL;
          }
        }
        else
        {
          v38 = 266LL;
        }
      }
      else
      {
        v38 = 265LL;
      }
    }
    else
    {
      v38 = 264LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v37);
LABEL_45:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v65);
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCF,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
