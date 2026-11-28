/*
 * XREFs of ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z @ 0x180336158
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x18032F3CC (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F62C4 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18031C390 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0@Z @ 0x180322428 (-CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@winrt@@PEBG.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x18032EF84 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x180332D44 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@@Z @ 0x1803330B0 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLAND.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x180333D88 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x1803341D0 (-SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
        Windows::Internal::UI::WindowsTip *this,
        HSTRING *a2,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a3,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a4,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *string)
{
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v7; // r15
  Windows::Internal::UI::WindowsTip *StringRawBuffer; // r13
  unsigned __int16 *v9; // rdi
  struct Windows::Data::Xml::Dom::IXmlDocument *v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v14)(Windows::Internal::UI::WindowsTip *, __int64, ULONG (__cdecl **)(IUnknown *__hidden)); // rbx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // r15d
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx
  __int64 (__fastcall *v20)(ULONG (__cdecl *)(IUnknown *__hidden), _QWORD, IUnknown_vtbl *); // rdi
  int appended; // eax
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // r8d
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  HSTRING_HEADER *v26; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v27; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v28; // r9
  ULONG (__cdecl *v29)(IUnknown *__hidden); // rbx
  __int64 (__fastcall *v30)(ULONG (__cdecl *)(IUnknown *__hidden), _QWORD, IUnknown_vtbl *); // rdi
  int v31; // eax
  unsigned int v32; // r8d
  int v33; // eax
  const unsigned __int16 *v34; // r9
  HRESULT (__cdecl *v35)(IUnknown *__hidden, const IID *, void **); // rbx
  HSTRING_HEADER *v36; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v37; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v38; // r9
  const unsigned __int16 *v39; // rbx
  const unsigned __int16 *v40; // rax
  HRESULT v41; // eax
  unsigned __int32 v42; // ebx
  __int64 (__fastcall *v43)(Windows::Internal::UI::WindowsTip *, GUID *, unsigned __int16 **); // rbx
  int v44; // eax
  unsigned __int16 *v45; // rbx
  __int64 (__fastcall *v46)(unsigned __int16 *, __int64, Windows::Internal::UI::WindowsTip **); // rdi
  int v47; // eax
  __int64 v48; // rdx
  const WCHAR *v49; // rax
  const unsigned __int16 *v50; // r9
  IUnknown_vtbl v51; // [rsp+30h] [rbp-B8h] BYREF
  Windows::Internal::UI::WindowsTip *v52; // [rsp+48h] [rbp-A0h] BYREF
  unsigned __int16 *v53; // [rsp+50h] [rbp-98h] BYREF
  unsigned int v54; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int16 *v55; // [rsp+60h] [rbp-88h]
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v56; // [rsp+68h] [rbp-80h]
  unsigned __int16 *v57; // [rsp+70h] [rbp-78h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v58; // [rsp+78h] [rbp-70h]
  struct Windows::Data::Xml::Dom::IXmlDocument *v59; // [rsp+80h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-60h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v58 = a4;
  v59 = a3;
  v7 = string;
  v56 = string;
  StringRawBuffer = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(*a2, 0LL);
  v52 = StringRawBuffer;
  v53 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[1], 0LL);
  v9 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[2], 0LL);
  v55 = v9;
  v57 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[3], 0LL);
  v51.AddRef = 0LL;
  v54 = 0;
  v11 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(this, v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x153,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  v51.Release = 0LL;
  v14 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, ULONG (__cdecl **)(IUnknown *__hidden)))(*(_QWORD *)this + 128LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.Release);
  v61 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
  v15 = v14(this, v61, &v51.Release);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = 342LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_29;
  }
  v17 = (*(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *__hidden), unsigned int *))(*(_QWORD *)v51.Release + 48LL))(
          v51.Release,
          &v54);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x157,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_24;
  }
  if ( v54 )
  {
    v18 = 0;
    v51.QueryInterface = 0LL;
    Release = v51.Release;
    v20 = *(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *__hidden), _QWORD, IUnknown_vtbl *))(*(_QWORD *)v51.Release + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
    appended = v20(Release, 0LL, &v51);
    v12 = appended;
    if ( appended < 0 )
    {
      v22 = 347LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)appended);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
LABEL_29:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.Release);
      return v12;
    }
    v23 = StringCchLengthW((const unsigned __int16 *)StringRawBuffer, 0x7FFFFFFFLL, (unsigned __int64 *)&v51.AddRef);
    if ( v23 >= 0 )
    {
      if ( v51.AddRef )
      {
        QueryInterface = v51.QueryInterface;
        v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v52, v24);
        appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                     (Windows::Internal::UI::WindowsTip *)v26[1].Reserved.Reserved1,
                     (HSTRING)QueryInterface,
                     v27,
                     v28);
        v12 = appended;
        if ( appended < 0 )
        {
          v22 = 351LL;
          goto LABEL_11;
        }
        v18 = 1;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x15D,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v23);
    }
    if ( v54 > v18 )
    {
      v29 = v51.Release;
      v30 = *(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *__hidden), _QWORD, IUnknown_vtbl *))(*(_QWORD *)v51.Release + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
      appended = v30(v29, v18, &v51);
      v12 = appended;
      if ( appended < 0 )
      {
        v22 = 357LL;
        goto LABEL_11;
      }
      v31 = StringCchLengthW(v53, 0x7FFFFFFFLL, (unsigned __int64 *)&v51.AddRef);
      if ( v31 >= 0 )
      {
        if ( v51.AddRef )
        {
          v35 = v51.QueryInterface;
          v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v53, v32);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                       (Windows::Internal::UI::WindowsTip *)v36[1].Reserved.Reserved1,
                       (HSTRING)v35,
                       v37,
                       v38);
          v12 = appended;
          if ( appended < 0 )
          {
            v22 = 361LL;
            goto LABEL_11;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x167,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v31);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
    v9 = v55;
    v7 = v56;
  }
LABEL_24:
  v33 = StringCchLengthW(v9, 260LL, (unsigned __int64 *)&v51.AddRef);
  if ( v33 >= 0 )
  {
    if ( v51.AddRef )
    {
      v15 = Windows::Internal::UI::WindowsTip::SetToastImageSrc(
              this,
              (struct Windows::Data::Xml::Dom::IXmlDocument *)v9,
              (const WCHAR *)v57,
              v34);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 368LL;
        goto LABEL_28;
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16E,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v33);
  }
  v15 = Windows::Internal::UI::WindowsTip::SetToastActions(
          (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)))this,
          v59,
          v58,
          (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)a2,
          v7);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = 376LL;
    goto LABEL_28;
  }
  if ( *((_DWORD *)a2 + 10) <= 1u )
  {
    v51.AddRef = 0LL;
    v39 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2[4], 0LL);
    v40 = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)v7, 0LL);
    try
    {
      Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateActionString(&v51, v40, v39);
      WindowsDeleteString((HSTRING)v51.AddRef);
      v51.AddRef = 0LL;
      v41 = WindowsDuplicateString((HSTRING)v51.QueryInterface, (HSTRING *)&v51.AddRef);
    }
    catch ( ... )
    {
      LODWORD(v51.QueryInterface) = *winrt::to_hresult(&v51);
      WindowsDeleteString((HSTRING)v51.AddRef);
      v51.AddRef = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.Release);
      return LODWORD(v51.QueryInterface);
    }
    v42 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v41);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v51.QueryInterface);
      WindowsDeleteString((HSTRING)v51.AddRef);
      v51.AddRef = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.Release);
      return v42;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v51.QueryInterface);
    v53 = 0LL;
    v43 = **(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, unsigned __int16 **))this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
    v44 = v43(this, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v53);
    v12 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18C,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v44);
LABEL_47:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
      WindowsDeleteString((HSTRING)v51.AddRef);
      v51.AddRef = 0LL;
      goto LABEL_29;
    }
    v52 = 0LL;
    v45 = v53;
    v46 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v53 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
    v61 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
    v47 = v46(v45, v61, &v52);
    v12 = v47;
    if ( v47 < 0 )
    {
      v48 = 398LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v48,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v47);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
      goto LABEL_47;
    }
    v49 = WindowsGetStringRawBuffer((HSTRING)v51.AddRef, 0LL);
    v47 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
            (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v52,
            L"launch",
            v49,
            v50);
    v12 = v47;
    if ( v47 < 0 )
    {
      v48 = 399LL;
      goto LABEL_46;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
    WindowsDeleteString((HSTRING)v51.AddRef);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.Release);
  return 0LL;
}
