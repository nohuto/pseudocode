/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e7c50f___
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@_N@Z
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateNotification(
        HSTRING *this,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a2,
        HSTRING a3,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a4,
        HSTRING a5,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a6,
        HWND a7,
        struct tagRECT *a8,
        struct tagRECT *a9,
        HSTRING a10,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a11,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a12,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a13,
        HSTRING a14,
        HSTRING a15,
        HSTRING a16,
        HSTRING a17,
        char a18,
        Windows::Internal::UI::WindowsTip **a19)
{
  BOOL IsStringEmpty; // ebx
  unsigned int v23; // edi
  __int64 (__fastcall *v24)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **); // rbx
  int updated; // eax
  unsigned int v26; // ebx
  __int64 v27; // rdx
  HSTRING *v28; // r14
  HSTRING *v29; // rdi
  HRESULT v30; // eax
  HRESULT v31; // eax
  int v32; // eax
  int v33; // eax
  HSTRING v34; // rbx
  WCHAR *v35; // rax
  unsigned __int16 *v36; // r12
  unsigned __int16 *v37; // r14
  signed int v38; // r13d
  unsigned __int16 *v39; // r15
  unsigned __int16 *v40; // rsi
  const unsigned __int16 *v41; // rdi
  const unsigned __int16 *v42; // rbx
  unsigned __int16 *v43; // rax
  int v44; // eax
  int v45; // eax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **); // rdi
  int v48; // eax
  HSTRING v49; // r8
  __int64 v50; // rdx
  Windows::Internal::UI::WindowsTip *v51; // rax
  HSTRING string; // [rsp+A0h] [rbp-80h] BYREF
  HSTRING v54; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING v55; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING v56; // [rsp+B8h] [rbp-68h] BYREF
  Windows::Internal::UI::WindowsTip *v57; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-58h] BYREF
  Windows::Internal::UI::WindowsTip *v59; // [rsp+D0h] [rbp-50h] BYREF
  HSTRING StringRawBuffer; // [rsp+D8h] [rbp-48h] BYREF
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v61; // [rsp+E0h] [rbp-40h]
  HSTRING v62; // [rsp+E8h] [rbp-38h]
  HSTRING v63; // [rsp+F0h] [rbp-30h]
  HSTRING v64; // [rsp+F8h] [rbp-28h]
  HSTRING v65; // [rsp+100h] [rbp-20h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v66; // [rsp+108h] [rbp-18h]
  HSTRING v67; // [rsp+110h] [rbp-10h]
  HSTRING v68; // [rsp+118h] [rbp-8h]
  HSTRING v69; // [rsp+120h] [rbp+0h]
  struct tagRECT *v70; // [rsp+128h] [rbp+8h]
  unsigned int *v71; // [rsp+130h] [rbp+10h]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v72; // [rsp+138h] [rbp+18h]
  struct Windows::UI::Notifications::IToastNotification *v73; // [rsp+140h] [rbp+20h]
  Windows::Internal::UI::WindowsTip **v74; // [rsp+148h] [rbp+28h]
  HSTRING_HEADER hstringHeader; // [rsp+150h] [rbp+30h] BYREF
  __int64 v76; // [rsp+168h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+A8h]

  v69 = (HSTRING)a4;
  v68 = a3;
  v73 = a2;
  v72 = a6;
  v71 = (unsigned int *)a7;
  v70 = a8;
  StringRawBuffer = (HSTRING)a9;
  v67 = a10;
  v66 = a11;
  v61 = a12;
  v65 = (HSTRING)a13;
  v64 = a14;
  v63 = a15;
  v62 = a16;
  v74 = a19;
  IsStringEmpty = WindowsIsStringEmpty(this[1]);
  if ( WindowsIsStringEmpty(this[2]) )
  {
    v23 = 5 - IsStringEmpty;
  }
  else
  {
    v23 = !IsStringEmpty;
  }
  v59 = 0LL;
  v24 = *(__int64 (__fastcall **)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)a5 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
  updated = v24(a5, v23, &v59);
  v26 = updated;
  if ( updated >= 0 )
  {
    v28 = (HSTRING *)v61;
    v29 = (HSTRING *)v66;
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(v59, this, v66, v61, a4);
    v26 = updated;
    if ( updated < 0 )
    {
      v27 = 1514LL;
      goto LABEL_8;
    }
    string = 0LL;
    v30 = Microsoft::WRL::Wrappers::HString::Set(&string, L"button1", 7u);
    v26 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1518LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v30);
LABEL_11:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_34;
    }
    v54 = 0LL;
    v31 = Microsoft::WRL::Wrappers::HString::Set(&v54, L"button2", 7u);
    v26 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1522LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v31);
      WindowsDeleteString(v54);
      v54 = 0LL;
      goto LABEL_11;
    }
    v56 = 0LL;
    WindowsDeleteString(0LL);
    v56 = 0LL;
    v32 = UriEscapeString(StringRawBuffer, &v56);
    if ( v32 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1525LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v32);
    }
    v55 = 0LL;
    WindowsDeleteString(0LL);
    v55 = 0LL;
    v33 = UriEscapeString((HSTRING)a2, &v55);
    v26 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1528LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v33);
      WindowsDeleteString(v55);
      v55 = 0LL;
      WindowsDeleteString(v56);
      v56 = 0LL;
      WindowsDeleteString(v54);
      v54 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_34;
    }
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer((HSTRING)a4, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (const WCHAR **)&StringRawBuffer,
      (int *)a7,
      (int *)a7 + 1,
      (int *)a7 + 2,
      (int *)a7 + 3);
    v62 = (HSTRING)WindowsGetStringRawBuffer(v62, 0LL);
    v34 = v63;
    if ( WindowsIsStringEmpty(v63) )
    {
      v35 = (WCHAR *)WindowsGetStringRawBuffer(v34, 0LL);
    }
    else
    {
      v35 = (WCHAR *)L"transparent";
    }
    v61 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)v35;
    v64 = (HSTRING)WindowsGetStringRawBuffer(v64, 0LL);
    v65 = (HSTRING)WindowsGetStringRawBuffer(v65, 0LL);
    v63 = (HSTRING)WindowsGetStringRawBuffer(*v28, 0LL);
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(*v29, 0LL);
    v36 = (unsigned __int16 *)WindowsGetStringRawBuffer(v67, 0LL);
    v37 = (unsigned __int16 *)WindowsGetStringRawBuffer(v56, 0LL);
    v38 = *((_DWORD *)this + 10);
    v39 = (unsigned __int16 *)WindowsGetStringRawBuffer(v54, 0LL);
    v40 = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v41 = WindowsGetStringRawBuffer(v68, 0LL);
    v42 = WindowsGetStringRawBuffer(v55, 0LL);
    v43 = (unsigned __int16 *)WindowsGetStringRawBuffer(v69, 0LL);
    v44 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v59,
            v43,
            v42,
            v41,
            v40,
            v39,
            v38,
            (__int64)v72,
            v71,
            (unsigned int *)v70,
            v37,
            v36,
            (unsigned __int16 *)StringRawBuffer,
            (unsigned __int16 *)v63,
            (unsigned __int16 *)v65,
            (unsigned __int16 *)v64,
            (unsigned __int16 *)v61,
            (unsigned __int16 *)v62,
            (char)a17,
            a18);
    v26 = v44;
    if ( v44 >= 0 )
    {
      v58 = 0LL;
      v76 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Notifications.ToastNotification",
        0x2Bu,
        0x2Au);
      v45 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
              v76,
              &v58);
      v26 = v45;
      if ( v45 >= 0 )
      {
        v57 = 0LL;
        v46 = v58;
        v47 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v58 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
        v48 = v47(v46, v59, &v57);
        v26 = v48;
        if ( v48 >= 0 )
        {
          v48 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(
                  (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v57,
                  v73,
                  v49);
          v26 = v48;
          if ( v48 >= 0 )
          {
            v51 = v57;
            v57 = 0LL;
            *v74 = v51;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
            WindowsDeleteString(v55);
            v55 = 0LL;
            WindowsDeleteString(v56);
            v56 = 0LL;
            WindowsDeleteString(v54);
            v54 = 0LL;
            WindowsDeleteString(string);
            v26 = 0;
            goto LABEL_33;
          }
          v50 = 1562LL;
        }
        else
        {
          v50 = 1560LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v50,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v48);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1557LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v45);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1554LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v44);
    }
    WindowsDeleteString(v55);
    v55 = 0LL;
    WindowsDeleteString(v56);
    v56 = 0LL;
    WindowsDeleteString(v54);
    v54 = 0LL;
    WindowsDeleteString(string);
LABEL_33:
    string = 0LL;
    goto LABEL_34;
  }
  v27 = 1511LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v27,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
  return v26;
}
