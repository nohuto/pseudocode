/*
 * XREFs of PostAppToastNotification @ 0x1805EF040
 * Callers:
 *     _lambda_2777adb436d656e76c35ebd3d17092e2_::operator() @ 0x1805ED710 (_lambda_2777adb436d656e76c35ebd3d17092e2_--operator().c)
 *     _lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator() @ 0x1805ED924 (_lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180096DB0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180120DAC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180272220 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180272270 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802723D0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180272414 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall PostAppToastNotification(const WCHAR *a1, const WCHAR *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD); // rdi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, __int64); // rsi
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64); // rsi
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, __int64 *); // rdi
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64 *); // rdi
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, PVOID, _QWORD); // rdi
  unsigned int v29; // r8d
  HSTRING_HEADER *v30; // rax
  int v31; // eax
  int v32; // eax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, __int64, __int64 *); // rdi
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, __int64, __int64 *); // rdi
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, PVOID, _QWORD); // rdi
  unsigned int v41; // r8d
  HSTRING_HEADER *v42; // rax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, __int64, __int64 *); // rdi
  int v45; // eax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, __int64, __int64 *); // rdi
  int v48; // eax
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, __int64, __int64 *); // rdi
  int v51; // eax
  __int64 v52; // rdx
  HSTRING_HEADER v54; // [rsp+20h] [rbp-79h] BYREF
  __int64 v55; // [rsp+38h] [rbp-61h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-59h] BYREF
  __int64 v57; // [rsp+58h] [rbp-41h]
  const WCHAR *v58; // [rsp+60h] [rbp-39h] BYREF
  const WCHAR *v59; // [rsp+68h] [rbp-31h] BYREF
  __int64 v60; // [rsp+70h] [rbp-29h] BYREF
  __int64 v61; // [rsp+78h] [rbp-21h] BYREF
  __int64 (__fastcall ***v62)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-19h] BYREF
  __int64 v63; // [rsp+88h] [rbp-11h] BYREF
  __int64 v64; // [rsp+90h] [rbp-9h] BYREF
  __int64 (__fastcall ***v65)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-1h] BYREF
  __int64 v66; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v67; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v68; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v69; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v70; // [rsp+C0h] [rbp+27h] BYREF
  __int64 v71; // [rsp+C8h] [rbp+2Fh] BYREF
  __int64 v72; // [rsp+D0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v58 = a1;
  v59 = a2;
  v72 = 0LL;
  v57 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v57,
         &v72);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v60 = 0LL;
    v4 = v72;
    v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v72 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    v6 = v5(v4, 5LL, &v60);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E4,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v6);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
      goto LABEL_56;
    }
    v61 = 0LL;
    v7 = v60;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v60 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    v57 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
    v9 = v8(v7, v57, &v61);
    v3 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E8,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v9);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      goto LABEL_5;
    }
    v62 = 0LL;
    v10 = v61;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v61 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
    v12 = v11(v10, 0LL, &v62);
    v3 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2EA,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v12);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
      goto LABEL_8;
    }
    v63 = 0LL;
    v13 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v62,
            &v63);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 748LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v13);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      goto LABEL_11;
    }
    v15 = v63;
    v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v63 + 64LL);
    v57 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Protocol", 9u, 8u);
    v17 = v57;
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v54, L"activationType", 0xFu, 0xEu);
    v13 = v16(v15, v55, v17);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 749LL;
      goto LABEL_14;
    }
    v18 = v63;
    v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v63 + 64LL);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v54, L"ms-settings:defaultapps", 0x18u, 0x17u);
    v20 = v55;
    v57 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"launch", 7u, 6u);
    v13 = v19(v18, v57, v20);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 750LL;
      goto LABEL_14;
    }
    v66 = 0LL;
    v21 = v60;
    v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v60 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v54, L"text", 5u, 4u);
    v23 = v22(v21, v55, &v66);
    v3 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F2,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v23);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      goto LABEL_15;
    }
    v64 = 0LL;
    v24 = v66;
    v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v66 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
    v26 = v25(v24, 0LL, &v64);
    v3 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F4,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v26);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      goto LABEL_22;
    }
    v65 = 0LL;
    v27 = v60;
    v28 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v60 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, &v58, v29);
    v31 = v28(v27, v30[1].Reserved.Reserved1, &v65);
    v3 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F6,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v31);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
      goto LABEL_25;
    }
    v67 = 0LL;
    v32 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v65,
            &v67);
    v3 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F8,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v32);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
      goto LABEL_28;
    }
    v68 = 0LL;
    v33 = v64;
    v34 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v64 + 176LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
    v35 = v34(v33, v67, &v68);
    v3 = v35;
    if ( v35 >= 0 )
    {
      v37 = v66;
      v38 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v66 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      v35 = v38(v37, 1LL, &v64);
      v3 = v35;
      if ( v35 >= 0 )
      {
        v39 = v60;
        v40 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v60 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
        v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, &v59, v41);
        v35 = v40(v39, v42[1].Reserved.Reserved1, &v65);
        v3 = v35;
        if ( v35 >= 0 )
        {
          v35 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                  &v65,
                  &v67);
          v3 = v35;
          if ( v35 >= 0 )
          {
            v43 = v64;
            v44 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v64 + 176LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
            v35 = v44(v43, v67, &v68);
            v3 = v35;
            if ( v35 >= 0 )
            {
              v70 = 0LL;
              v55 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v54,
                L"Windows.UI.Notifications.ToastNotification",
                0x2Bu,
                0x2Au);
              v45 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                      v55,
                      &v70);
              v3 = v45;
              if ( v45 >= 0 )
              {
                v69 = 0LL;
                v46 = v70;
                v47 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v70 + 48LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
                v48 = v47(v46, v60, &v69);
                v3 = v48;
                if ( v48 >= 0 )
                {
                  v71 = 0LL;
                  v49 = v72;
                  v50 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v72 + 56LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
                  v55 = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                    &v54,
                    L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                    0x54u,
                    0x53u);
                  v51 = v50(v49, v55, &v71);
                  v3 = v51;
                  if ( v51 >= 0 )
                  {
                    v51 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v71 + 48LL))(v71, v69);
                    v3 = v51;
                    if ( v51 >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
                      v3 = 0;
                      goto LABEL_56;
                    }
                    v52 = 779LL;
                  }
                  else
                  {
                    v52 = 778LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v52,
                    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                    (const char *)(unsigned int)v51);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x306,
                    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                    (const char *)(unsigned int)v48);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x304,
                  (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                  (const char *)(unsigned int)v45);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
              goto LABEL_35;
            }
            v36 = 768LL;
          }
          else
          {
            v36 = 767LL;
          }
        }
        else
        {
          v36 = 766LL;
        }
      }
      else
      {
        v36 = 765LL;
      }
    }
    else
    {
      v36 = 762LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v35);
LABEL_35:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E0,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
    (const char *)(unsigned int)v2);
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
  return v3;
}
