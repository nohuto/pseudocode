/*
 * XREFs of ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x18033944C
 * Callers:
 *     CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___ @ 0x18033789C (CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___.c)
 *     CreateAndShowNotification__lambda_1b605fa1e472d82ae1d0d5576da59cf4___ @ 0x180337B20 (CreateAndShowNotification__lambda_1b605fa1e472d82ae1d0d5576da59cf4___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x180158B54 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027911C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18031C3EC (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x18032CFDC (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x18033A2CC (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x18033B464 (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x18033B78C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateNotification(
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1,
        HSTRING a2,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a3,
        HWND a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        HSTRING a7,
        HSTRING a8,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a9,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a10,
        HSTRING a11,
        HSTRING a12,
        HSTRING a13,
        struct Windows::UI::Notifications::IToastNotification **a14)
{
  HSTRING v15; // rcx
  BOOL v16; // r12d
  unsigned int v17; // edi
  int v18; // ebx
  HSTRING v19; // rcx
  __int64 (__fastcall *v20)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **); // rbx
  int updated; // eax
  unsigned int v22; // ebx
  __int64 v23; // rdx
  HSTRING *v24; // r12
  HSTRING v25; // rcx
  int v26; // eax
  HSTRING *v27; // rdi
  HSTRING v28; // rcx
  int v29; // eax
  int v30; // eax
  PCWSTR v31; // rax
  PCWSTR v32; // rbx
  PCWSTR v33; // r13
  PCWSTR v34; // r15
  PCWSTR v35; // r14
  int v36; // r12d
  PCWSTR v37; // rdi
  PCWSTR v38; // rax
  int v39; // eax
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **); // rdi
  int v42; // eax
  __int64 v43; // rdx
  struct Windows::UI::Notifications::IToastNotification *v44; // rax
  struct Windows::UI::Notifications::IToastNotification *v46; // [rsp+80h] [rbp-80h] BYREF
  __int64 v47; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v48; // [rsp+90h] [rbp-70h] BYREF
  PCWSTR StringRawBuffer; // [rsp+98h] [rbp-68h] BYREF
  int v50; // [rsp+A0h] [rbp-60h]
  HSTRING string; // [rsp+A8h] [rbp-58h]
  PCWSTR v52; // [rsp+B0h] [rbp-50h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v53; // [rsp+B8h] [rbp-48h]
  struct tagRECT *v54; // [rsp+C0h] [rbp-40h]
  HSTRING v55; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v56; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING v57; // [rsp+D8h] [rbp-28h] BYREF
  PCWSTR v58; // [rsp+E0h] [rbp-20h]
  PCWSTR v59; // [rsp+E8h] [rbp-18h]
  struct tagRECT *v60; // [rsp+F0h] [rbp-10h]
  HWND v61; // [rsp+F8h] [rbp-8h]
  HSTRING v62; // [rsp+100h] [rbp+0h]
  HSTRING v63; // [rsp+108h] [rbp+8h]
  struct Windows::UI::Notifications::IToastNotification **v64; // [rsp+110h] [rbp+10h]
  HSTRING v65; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v61 = a4;
  string = a2;
  v53 = a1;
  v54 = a5;
  v60 = a6;
  v63 = a8;
  StringRawBuffer = (PCWSTR)a9;
  v52 = (PCWSTR)a10;
  v62 = a11;
  v64 = a14;
  v15 = (HSTRING)*((_QWORD *)a1 + 1);
  v16 = 1;
  v50 = 1;
  if ( v15 && WindowsGetStringLen(v15) )
  {
    v17 = 1;
    v18 = 5;
  }
  else
  {
    v17 = 0;
    v18 = 4;
  }
  v19 = (HSTRING)*((_QWORD *)v53 + 2);
  if ( !v19 || !WindowsGetStringLen(v19) )
    v17 = v18;
  v48 = 0LL;
  v20 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_QWORD *)a3 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
  updated = v20(a3, v17, &v48);
  v22 = updated;
  if ( updated < 0 )
  {
    v23 = 789LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_64;
  }
  if ( !v61 || !v54 || !v60 )
  {
    LOBYTE(v16) = 0;
    v50 = v16;
  }
  updated = UpdateToastTemplateWithData(v48, v53, string, v16);
  v22 = updated;
  if ( updated < 0 )
  {
    v23 = 793LL;
    goto LABEL_16;
  }
  if ( v16 )
  {
    v57 = 0LL;
    v24 = (HSTRING *)StringRawBuffer;
    v25 = (HSTRING)*((_QWORD *)StringRawBuffer + 1);
    if ( v25 )
    {
      v26 = UriEscapeString(v25, &v57);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x320,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v26);
    }
    v56 = 0LL;
    v27 = (HSTRING *)v52;
    v28 = (HSTRING)*((_QWORD *)v52 + 1);
    if ( v28 )
    {
      v29 = UriEscapeString(v28, &v56);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x326,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v29);
    }
    v55 = 0LL;
    v30 = UriEscapeString(a7, &v55);
    if ( v30 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32A,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v30);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      &StringRawBuffer,
      &v54->left,
      &v54->top,
      &v54->right,
      &v54->bottom);
    if ( a13 )
      v31 = WindowsGetStringRawBuffer(a13, 0LL);
    else
      v31 = (PCWSTR)L"transparent";
    v58 = v31;
    v32 = &pszDefault;
    if ( a12 )
      v59 = WindowsGetStringRawBuffer(a12, 0LL);
    else
      v59 = &pszDefault;
    if ( v62 )
      v52 = WindowsGetStringRawBuffer(v62, 0LL);
    else
      v52 = &pszDefault;
    if ( *v27 )
      StringRawBuffer = WindowsGetStringRawBuffer(*v27, 0LL);
    else
      StringRawBuffer = &pszDefault;
    if ( *v24 )
      v33 = WindowsGetStringRawBuffer(*v24, 0LL);
    else
      v33 = &pszDefault;
    if ( v63 )
      v34 = WindowsGetStringRawBuffer(v63, 0LL);
    else
      v34 = &pszDefault;
    if ( v55 )
      v35 = WindowsGetStringRawBuffer(v55, 0LL);
    else
      v35 = &pszDefault;
    v36 = *((_DWORD *)v53 + 10);
    if ( v56 )
      v37 = WindowsGetStringRawBuffer(v56, 0LL);
    else
      v37 = &pszDefault;
    if ( v57 )
      v32 = WindowsGetStringRawBuffer(v57, 0LL);
    v38 = WindowsGetStringRawBuffer(string, 0LL);
    updated = UpdateSoftLandingMetadata(
                v48,
                v38,
                v32,
                v37,
                v36,
                v61,
                v54,
                v60,
                v35,
                v34,
                v33,
                StringRawBuffer,
                v52,
                v59,
                v58);
    v22 = updated;
    if ( updated < 0 )
    {
      v23 = 826LL;
      goto LABEL_16;
    }
    LOBYTE(v16) = v50;
  }
  v47 = 0LL;
  Windows::Internal::StringReference::StringReference(&v65, L"Windows.UI.Notifications.ToastNotification");
  v39 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
          (__int64)v65,
          &v47);
  v22 = v39;
  if ( v39 >= 0 )
  {
    v46 = 0LL;
    v40 = v47;
    v41 = *(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(*(_QWORD *)v47 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
    v42 = v41(v40, v48, &v46);
    v22 = v42;
    if ( v42 >= 0 )
    {
      v42 = SetNotificationIdentity(v46, v16, string);
      v22 = v42;
      if ( v42 >= 0 )
      {
        v44 = v46;
        v46 = 0LL;
        *v64 = v44;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
        v22 = 0;
        goto LABEL_64;
      }
      v43 = 836LL;
    }
    else
    {
      v43 = 834LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v43,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v42);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33F,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v39);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
LABEL_64:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
  return v22;
}
