/*
 * XREFs of PostAppToastNotification
 * Callers:
 *     _lambda_2777adb436d656e76c35ebd3d17092e2_::operator()
 *     _lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  HSTRING_HEADER *v29; // rax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64, __int64 *); // rdi
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, __int64, __int64 *); // rdi
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v40; // rax
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, __int64, __int64 *); // rdi
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, __int64, __int64 *); // rdi
  int v46; // eax
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, __int64, __int64 *); // rdi
  int v49; // eax
  __int64 v50; // rdx
  HSTRING_HEADER v52; // [rsp+20h] [rbp-79h] BYREF
  __int64 v53; // [rsp+38h] [rbp-61h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-59h] BYREF
  __int64 v55; // [rsp+58h] [rbp-41h]
  const WCHAR *v56; // [rsp+60h] [rbp-39h] BYREF
  const WCHAR *v57; // [rsp+68h] [rbp-31h] BYREF
  __int64 v58; // [rsp+70h] [rbp-29h] BYREF
  __int64 v59; // [rsp+78h] [rbp-21h] BYREF
  __int64 (__fastcall ***v60)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-19h] BYREF
  __int64 v61; // [rsp+88h] [rbp-11h] BYREF
  __int64 v62; // [rsp+90h] [rbp-9h] BYREF
  __int64 (__fastcall ***v63)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-1h] BYREF
  __int64 v64; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v65; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v66; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v67; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v68; // [rsp+C0h] [rbp+27h] BYREF
  __int64 v69; // [rsp+C8h] [rbp+2Fh] BYREF
  __int64 v70; // [rsp+D0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v56 = a1;
  v57 = a2;
  v70 = 0LL;
  v55 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v55,
         &v70);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v58 = 0LL;
    v4 = v70;
    v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v70 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    v6 = v5(v4, 5LL, &v58);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        740LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v6);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
      goto LABEL_56;
    }
    v59 = 0LL;
    v7 = v58;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v58 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
    v9 = v8(v7, v55, &v59);
    v3 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        744LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v9);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
      goto LABEL_5;
    }
    v60 = 0LL;
    v10 = v59;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v59 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    v12 = v11(v10, 0LL, &v60);
    v3 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        746LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v12);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
      goto LABEL_8;
    }
    v61 = 0LL;
    v13 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v60,
            &v61);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 748LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v13);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      goto LABEL_11;
    }
    v15 = v61;
    v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v61 + 64LL);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Protocol", 9u, 8u);
    v17 = v55;
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"activationType", 0xFu, 0xEu);
    v13 = v16(v15, v53, v17);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 749LL;
      goto LABEL_14;
    }
    v18 = v61;
    v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v61 + 64LL);
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"ms-settings:defaultapps", 0x18u, 0x17u);
    v20 = v53;
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"launch", 7u, 6u);
    v13 = v19(v18, v55, v20);
    v3 = v13;
    if ( v13 < 0 )
    {
      v14 = 750LL;
      goto LABEL_14;
    }
    v64 = 0LL;
    v21 = v58;
    v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v58 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"text", 5u, 4u);
    v23 = v22(v21, v53, &v64);
    v3 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        754LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v23);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      goto LABEL_15;
    }
    v62 = 0LL;
    v24 = v64;
    v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v64 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    v26 = v25(v24, 0LL, &v62);
    v3 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        756LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v26);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
      goto LABEL_22;
    }
    v63 = 0LL;
    v27 = v58;
    v28 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v58 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, &v56);
    v30 = v28(v27, v29[1].Reserved.Reserved1, &v63);
    v3 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        758LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v30);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
      goto LABEL_25;
    }
    v65 = 0LL;
    v31 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v63,
            &v65);
    v3 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        760LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v31);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
      goto LABEL_28;
    }
    v66 = 0LL;
    v32 = v62;
    v33 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v62 + 176LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    v34 = v33(v32, v65, &v66);
    v3 = v34;
    if ( v34 >= 0 )
    {
      v36 = v64;
      v37 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v64 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
      v34 = v37(v36, 1LL, &v62);
      v3 = v34;
      if ( v34 >= 0 )
      {
        v38 = v58;
        v39 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v58 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
        v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, &v57);
        v34 = v39(v38, v40[1].Reserved.Reserved1, &v63);
        v3 = v34;
        if ( v34 >= 0 )
        {
          v34 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                  &v63,
                  &v65);
          v3 = v34;
          if ( v34 >= 0 )
          {
            v41 = v62;
            v42 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v62 + 176LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
            v34 = v42(v41, v65, &v66);
            v3 = v34;
            if ( v34 >= 0 )
            {
              v68 = 0LL;
              v53 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v52,
                L"Windows.UI.Notifications.ToastNotification",
                0x2Bu,
                0x2Au);
              v43 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                      v53,
                      &v68);
              v3 = v43;
              if ( v43 >= 0 )
              {
                v67 = 0LL;
                v44 = v68;
                v45 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v68 + 48LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
                v46 = v45(v44, v58, &v67);
                v3 = v46;
                if ( v46 >= 0 )
                {
                  v69 = 0LL;
                  v47 = v70;
                  v48 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v70 + 56LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
                  v53 = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                    &v52,
                    L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                    0x54u,
                    0x53u);
                  v49 = v48(v47, v53, &v69);
                  v3 = v49;
                  if ( v49 >= 0 )
                  {
                    v49 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v69 + 48LL))(v69, v67);
                    v3 = v49;
                    if ( v49 >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
                      v3 = 0;
                      goto LABEL_56;
                    }
                    v50 = 779LL;
                  }
                  else
                  {
                    v50 = 778LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v50,
                    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                    (const char *)(unsigned int)v49);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    774LL,
                    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                    (const char *)(unsigned int)v46);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  772LL,
                  (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                  (const char *)(unsigned int)v43);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
              goto LABEL_35;
            }
            v35 = 768LL;
          }
          else
          {
            v35 = 767LL;
          }
        }
        else
        {
          v35 = 766LL;
        }
      }
      else
      {
        v35 = 765LL;
      }
    }
    else
    {
      v35 = 762LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v34);
LABEL_35:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    736LL,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
    (const char *)(unsigned int)v2);
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
  return v3;
}
