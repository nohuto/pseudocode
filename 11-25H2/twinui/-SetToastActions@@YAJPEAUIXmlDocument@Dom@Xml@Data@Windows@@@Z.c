/*
 * XREFs of ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180339750
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x18033AA6C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010A794 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall SetToastActions(
        __int64 (__fastcall ***a1)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))
{
  __int64 (__fastcall *v2)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, GUID *, __int64 *); // rdi
  int v7; // eax
  __int64 (__fastcall *v8)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v9; // eax
  int v10; // eax
  __int64 (__fastcall *v11)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v17; // rdi
  unsigned int v18; // r8d
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *Reserved1; // rdi
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v23)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v24; // rdi
  int v25; // eax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64, __int64 *); // rdi
  int v28; // eax
  __int64 (__fastcall *v29)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v30; // eax
  __int64 v31; // rdx
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v33)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v34; // rdi
  unsigned int v35; // r8d
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v37)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v38; // rdi
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v40)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v41; // rdi
  int v42; // eax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, __int64, __int64 *); // rdi
  int v45; // eax
  __int64 (__fastcall *v46)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v47; // eax
  __int64 v48; // rdx
  __int64 (__fastcall ***v49)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v50)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v51; // rdi
  unsigned int v52; // r8d
  __int64 (__fastcall ***v53)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v54)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v55; // rdi
  __int64 (__fastcall ***v56)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v57)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v58; // rdi
  int v59; // eax
  __int64 v60; // rbx
  __int64 (__fastcall *v61)(__int64, __int64, __int64 *); // rdi
  int v62; // eax
  __int64 v63; // rbx
  __int64 (__fastcall *v64)(__int64, _QWORD, __int64 *); // rdi
  int v65; // eax
  int v67[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v68; // [rsp+28h] [rbp-81h] BYREF
  __int64 (__fastcall ***v69)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-79h] BYREF
  __int64 (__fastcall ***v70)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-71h] BYREF
  __int64 (__fastcall ***v71)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-69h] BYREF
  __int64 (__fastcall ***v72)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-61h] BYREF
  __int64 v73; // [rsp+50h] [rbp-59h] BYREF
  __int64 v74; // [rsp+58h] [rbp-51h] BYREF
  __int64 v75; // [rsp+60h] [rbp-49h] BYREF
  __int64 v76; // [rsp+68h] [rbp-41h] BYREF
  __int64 v77; // [rsp+70h] [rbp-39h] BYREF
  __int64 v78; // [rsp+78h] [rbp-31h] BYREF
  __int64 v79; // [rsp+80h] [rbp-29h] BYREF
  __int64 v80; // [rsp+88h] [rbp-21h] BYREF
  HSTRING_HEADER v81; // [rsp+90h] [rbp-19h] BYREF
  GUID *v82; // [rsp+A8h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp+7h] BYREF
  GUID *v84; // [rsp+C8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v79 = 0LL;
  v2 = **a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v79);
  v3 = v2((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v79);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v68 = 0LL;
    v5 = v79;
    v6 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v79 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
    v84 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v7 = v6(v5, v84, &v68);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v7);
LABEL_60:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
      goto LABEL_61;
    }
    v69 = 0LL;
    v8 = (*a1)[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
    v84 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"actions", 8u, 7u);
    v9 = v8((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v84, (__int64 *)&v69);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
LABEL_59:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
      goto LABEL_60;
    }
    *(_QWORD *)v67 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v69,
            (__int64 *)v67);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v10);
LABEL_58:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v67);
      goto LABEL_59;
    }
    v70 = 0LL;
    v11 = (*a1)[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v70);
    v84 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"action", 7u, 6u);
    v12 = v11((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v84, (__int64 *)&v70);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = 113LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v12);
LABEL_12:
      v14 = (__int64 *)&v70;
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
      goto LABEL_58;
    }
    v15 = v70;
    v16 = (*v70)[8];
    v84 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"foreground", 0xBu, 0xAu);
    v17 = (__int64 *)v84;
    v82 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, L"activationType", 0xFu, 0xEu);
    v12 = v16(v15, v82, v17);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = 114LL;
      goto LABEL_11;
    }
    v19 = v70;
    v20 = (*v70)[8];
    Reserved1 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &hstringHeader,
                             (const WCHAR **)off_180404A30,
                             v18)[1].Reserved.Reserved1;
    v82 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, L"arguments", 0xAu, 9u);
    v12 = v20(v19, v82, Reserved1);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = 115LL;
      goto LABEL_11;
    }
    v22 = v70;
    v23 = (*v70)[8];
    v82 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, &pszDefault, 1u, 0);
    v24 = (__int64 *)v82;
    v84 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v12 = v23(v22, v84, v24);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = 116LL;
      goto LABEL_11;
    }
    v73 = 0LL;
    v25 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v70,
            &v73);
    v4 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v25);
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
      goto LABEL_12;
    }
    v76 = 0LL;
    v26 = *(_QWORD *)v67;
    v27 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(**(_QWORD **)v67 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
    v28 = v27(v26, v73, &v76);
    v4 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v73);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v70);
    v71 = 0LL;
    v29 = (*a1)[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v71);
    v82 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, L"action", 7u, 6u);
    v30 = v29((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v82, (__int64 *)&v71);
    v4 = v30;
    if ( v30 < 0 )
    {
      v31 = 128LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v30);
LABEL_28:
      v14 = (__int64 *)&v71;
      goto LABEL_13;
    }
    v32 = v71;
    v33 = (*v71)[8];
    v82 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, L"foreground", 0xBu, 0xAu);
    v34 = (__int64 *)v82;
    v84 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
    v30 = v33(v32, v84, v34);
    v4 = v30;
    if ( v30 < 0 )
    {
      v31 = 129LL;
      goto LABEL_27;
    }
    v36 = v71;
    v37 = (*v71)[8];
    v38 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)off_180404A28,
                       v35)[1].Reserved.Reserved1;
    v82 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, L"arguments", 0xAu, 9u);
    v30 = v37(v36, v82, v38);
    v4 = v30;
    if ( v30 < 0 )
    {
      v31 = 130LL;
      goto LABEL_27;
    }
    v39 = v71;
    v40 = (*v71)[8];
    v82 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, &pszDefault, 1u, 0);
    v41 = (__int64 *)v82;
    v84 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v30 = v40(v39, v84, v41);
    v4 = v30;
    if ( v30 < 0 )
    {
      v31 = 131LL;
      goto LABEL_27;
    }
    v74 = 0LL;
    v42 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v71,
            &v74);
    v4 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x86,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v42);
LABEL_37:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v74);
      goto LABEL_28;
    }
    v77 = 0LL;
    v43 = *(_QWORD *)v67;
    v44 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(**(_QWORD **)v67 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v77);
    v45 = v44(v43, v74, &v77);
    v4 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v45);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v77);
      goto LABEL_37;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v77);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v74);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v71);
    v72 = 0LL;
    v46 = (*a1)[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v72);
    v82 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, L"action", 7u, 6u);
    v47 = v46((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v82, (__int64 *)&v72);
    v4 = v47;
    if ( v47 >= 0 )
    {
      v49 = v72;
      v50 = (*v72)[8];
      v82 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, L"foreground", 0xBu, 0xAu);
      v51 = (__int64 *)v82;
      v84 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
      v47 = v50(v49, v84, v51);
      v4 = v47;
      if ( v47 >= 0 )
      {
        v53 = v72;
        v54 = (*v72)[8];
        v55 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           (const WCHAR **)off_180404A20,
                           v52)[1].Reserved.Reserved1;
        v82 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, L"arguments", 0xAu, 9u);
        v47 = v54(v53, v82, v55);
        v4 = v47;
        if ( v47 >= 0 )
        {
          v56 = v72;
          v57 = (*v72)[8];
          v82 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, &pszDefault, 1u, 0);
          v58 = (__int64 *)v82;
          v84 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
          v47 = v57(v56, v84, v58);
          v4 = v47;
          if ( v47 >= 0 )
          {
            v75 = 0LL;
            v59 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                    &v72,
                    &v75);
            v4 = v59;
            if ( v59 >= 0 )
            {
              v78 = 0LL;
              v60 = *(_QWORD *)v67;
              v61 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(**(_QWORD **)v67 + 176LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v78);
              v62 = v61(v60, v75, &v78);
              v4 = v62;
              if ( v62 >= 0 )
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v78);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v72);
                v80 = 0LL;
                v63 = v68;
                v64 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v68 + 176LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v80);
                v65 = v64(v63, *(_QWORD *)v67, &v80);
                v4 = v65;
                if ( v65 < 0 )
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x9C,
                    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    (const char *)(unsigned int)v65);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v80);
                goto LABEL_58;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x98,
                (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)(unsigned int)v62);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v78);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x95,
                (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)(unsigned int)v59);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
            goto LABEL_43;
          }
          v48 = 146LL;
        }
        else
        {
          v48 = 145LL;
        }
      }
      else
      {
        v48 = 144LL;
      }
    }
    else
    {
      v48 = 143LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v48,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v47);
LABEL_43:
    v14 = (__int64 *)&v72;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v3);
LABEL_61:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v79);
  return v4;
}
