/*
 * XREFs of ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x1803367D8
 * Callers:
 *     ?CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@1PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@4PEAPEAUIToastNotification@824@@Z @ 0x18032F108 (-CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuided.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F62C4 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C3F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18020C74C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18031C390 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0@Z @ 0x180322428 (-CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@winrt@@PEBG.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x18032EF84 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x180332D44 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastActionsForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x180333768 (-SetToastActionsForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x180333D88 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x1803341D0 (-SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a3,
        HSTRING a4)
{
  struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *v4; // r14
  ULONG (__cdecl *v7)(IUnknown *__hidden); // r12
  __int64 v8; // r8
  __int64 v9; // r8
  unsigned __int16 *v10; // rdi
  __int64 v11; // r8
  struct Windows::Data::Xml::Dom::IXmlDocument *v12; // rdx
  int v13; // eax
  unsigned int QueryInterface; // ebx
  __int64 (__fastcall *v15)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // r14d
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, IUnknown_vtbl *); // rdi
  int appended; // eax
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // r8d
  HRESULT (__cdecl *v26)(IUnknown *__hidden, const IID *, void **); // rbx
  HSTRING_HEADER *v27; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v28; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v29; // r9
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, _QWORD, IUnknown_vtbl *); // rdi
  int v32; // eax
  unsigned int v33; // r8d
  int v34; // eax
  unsigned __int16 *v35; // r9
  HRESULT (__cdecl *v36)(IUnknown *__hidden, const IID *, void **); // rbx
  HSTRING_HEADER *v37; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v38; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v39; // r9
  const unsigned __int16 *v40; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  HRESULT v42; // eax
  unsigned __int32 v43; // ebx
  __int64 (__fastcall *v45)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)); // rbx
  int v46; // eax
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  __int64 (__fastcall *v48)(ULONG (__cdecl *)(IUnknown *__hidden), __int64, Windows::Internal::UI::WindowsTip **); // rdi
  int v49; // eax
  __int64 v50; // rdx
  const WCHAR *v51; // rax
  const unsigned __int16 *v52; // r9
  IUnknown_vtbl v53; // [rsp+20h] [rbp-A8h] BYREF
  Windows::Internal::UI::WindowsTip *v54; // [rsp+38h] [rbp-90h] BYREF
  __int64 v55; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v56; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int16 *v57; // [rsp+50h] [rbp-78h]
  struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *v58; // [rsp+58h] [rbp-70h]
  unsigned __int16 *v59; // [rsp+60h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-60h] BYREF
  __int64 v61; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v4 = a3;
  v58 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  v7 = (ULONG (__cdecl *)(IUnknown *__hidden))winrt::hstring::c_str((winrt::hstring *)(*((_QWORD *)a2 + 9) + 8LL));
  v53.Release = v7;
  v54 = (Windows::Internal::UI::WindowsTip *)winrt::hstring::c_str((winrt::hstring *)(v8 + 16));
  v10 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)(v9 + 64));
  v57 = v10;
  v59 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)(v11 + 96));
  v53.AddRef = 0LL;
  v56 = 0;
  v13 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(this, v12);
  QueryInterface = v13;
  if ( v13 >= 0 )
  {
    v55 = 0LL;
    v15 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(*(_QWORD *)this + 128LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v55);
    v61 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v16 = v15(this, v61, &v55);
    QueryInterface = v16;
    if ( v16 < 0 )
    {
      v17 = 264LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_49;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v55 + 48LL))(v55, &v56);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x109,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v18);
LABEL_23:
      v34 = StringCchLengthW(v10, 260LL, (unsigned __int64 *)&v53.AddRef);
      if ( v34 >= 0 )
      {
        if ( v53.AddRef )
        {
          v16 = Windows::Internal::UI::WindowsTip::SetToastImageSrc(
                  this,
                  (struct Windows::Data::Xml::Dom::IXmlDocument *)v10,
                  (const WCHAR *)v59,
                  v35);
          QueryInterface = v16;
          if ( v16 < 0 )
          {
            v17 = 290LL;
            goto LABEL_28;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x120,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v34);
      }
      if ( !*(_BYTE *)a2 )
      {
        v16 = Windows::Internal::UI::WindowsTip::SetToastActionsForGuidedTours(
                (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)))this,
                a2,
                v4,
                (HSTRING)v35);
        QueryInterface = v16;
        if ( v16 < 0 )
        {
          v17 = 296LL;
          goto LABEL_28;
        }
        if ( *((_DWORD *)a2 + 2) <= 1u )
        {
          v53.Release = 0LL;
          v40 = (const unsigned __int16 *)winrt::hstring::c_str((struct Windows::Data::Xml::Dom::IXmlDocument *)((char *)a2 + 40));
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)v4, 0LL);
          try
          {
            Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateActionString(&v53, StringRawBuffer, v40);
            WindowsDeleteString((HSTRING)v53.Release);
            v53.Release = 0LL;
            v42 = WindowsDuplicateString((HSTRING)v53.QueryInterface, (HSTRING *)&v53.Release);
          }
          catch ( ... )
          {
            LODWORD(v53.QueryInterface) = *winrt::to_hresult(&v53);
            QueryInterface = (unsigned int)v53.QueryInterface;
            goto LABEL_51;
          }
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x132,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v42);
            winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v53.QueryInterface);
            WindowsDeleteString((HSTRING)v53.Release);
            v53.Release = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v55);
            return v43;
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v53.QueryInterface);
          v53.AddRef = 0LL;
          v45 = **(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)))this;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53.AddRef);
          v46 = v45(this, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v53.AddRef);
          QueryInterface = v46;
          if ( v46 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13B,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v46);
            goto LABEL_41;
          }
          v54 = 0LL;
          AddRef = v53.AddRef;
          v48 = *(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *__hidden), __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v53.AddRef + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v54);
          v61 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
          v49 = v48(AddRef, v61, &v54);
          QueryInterface = v49;
          if ( v49 < 0 )
          {
            v50 = 317LL;
LABEL_44:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v50,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v49);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v54);
LABEL_41:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53.AddRef);
LABEL_51:
            WindowsDeleteString((HSTRING)v53.Release);
            v53.Release = 0LL;
            goto LABEL_49;
          }
          v51 = WindowsGetStringRawBuffer((HSTRING)v53.Release, 0LL);
          v49 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
                  (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v54,
                  L"launch",
                  v51,
                  v52);
          QueryInterface = v49;
          if ( v49 < 0 )
          {
            v50 = 318LL;
            goto LABEL_44;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v54);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53.AddRef);
          WindowsDeleteString((HSTRING)v53.Release);
        }
      }
      QueryInterface = 0;
      goto LABEL_49;
    }
    if ( !v56 )
      goto LABEL_23;
    v19 = 0;
    v53.QueryInterface = 0LL;
    v20 = v55;
    v21 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown_vtbl *))(*(_QWORD *)v55 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
    appended = v21(v20, 0LL, &v53);
    QueryInterface = appended;
    if ( appended < 0 )
    {
      v23 = 269LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)appended);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
LABEL_49:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v55);
      return QueryInterface;
    }
    v24 = StringCchLengthW((const unsigned __int16 *)v7, 0x7FFFFFFFLL, (unsigned __int64 *)&v53.AddRef);
    if ( v24 >= 0 )
    {
      if ( v53.AddRef )
      {
        v26 = v53.QueryInterface;
        v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)&v53.Release,
                v25);
        appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                     (Windows::Internal::UI::WindowsTip *)v27[1].Reserved.Reserved1,
                     (HSTRING)v26,
                     v28,
                     v29);
        QueryInterface = appended;
        if ( appended < 0 )
        {
          v23 = 273LL;
          goto LABEL_10;
        }
        v19 = 1;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10F,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v24);
    }
    if ( v56 > v19 )
    {
      v30 = v55;
      v31 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown_vtbl *))(*(_QWORD *)v55 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
      appended = v31(v30, v19, &v53);
      QueryInterface = appended;
      if ( appended < 0 )
      {
        v23 = 279LL;
        goto LABEL_10;
      }
      v32 = StringCchLengthW((const unsigned __int16 *)v54, 0x7FFFFFFFLL, (unsigned __int64 *)&v53.AddRef);
      if ( v32 >= 0 )
      {
        if ( v53.AddRef )
        {
          v36 = v53.QueryInterface;
          v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v54, v33);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                       (Windows::Internal::UI::WindowsTip *)v37[1].Reserved.Reserved1,
                       (HSTRING)v36,
                       v38,
                       v39);
          QueryInterface = appended;
          if ( appended < 0 )
          {
            v23 = 283LL;
            goto LABEL_10;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x119,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v32);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
    v10 = v57;
    v4 = v58;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x105,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v13);
  return QueryInterface;
}
