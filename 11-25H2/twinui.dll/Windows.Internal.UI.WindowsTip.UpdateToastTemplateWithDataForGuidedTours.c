/*
 * XREFs of ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z
 * Callers:
 *     ?CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@1PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@4PEAPEAUIToastNotification@824@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0@Z
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z
 *     ?SetToastActionsForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a3,
        HSTRING a4)
{
  struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *v4; // r14
  ULONG (__cdecl *v7)(IUnknown *); // r12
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
  __int64 (__fastcall *v21)(__int64, _QWORD, IUnknownVtbl *); // rdi
  int appended; // eax
  __int64 v23; // rdx
  int v24; // eax
  HRESULT (__cdecl *v25)(IUnknown *, const IID *const, void **); // rbx
  HSTRING_HEADER *v26; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v27; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v28; // r9
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, _QWORD, IUnknownVtbl *); // rdi
  int v31; // eax
  int v32; // eax
  unsigned __int16 *v33; // r9
  HRESULT (__cdecl *v34)(IUnknown *, const IID *const, void **); // rbx
  HSTRING_HEADER *v35; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v36; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v37; // r9
  const unsigned __int16 *v38; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  HRESULT v40; // eax
  unsigned __int32 v41; // ebx
  __int64 (__fastcall *v43)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *)); // rbx
  int v44; // eax
  ULONG (__cdecl *AddRef)(IUnknown *); // rbx
  __int64 (__fastcall *v46)(ULONG (__cdecl *)(IUnknown *), __int64, Windows::Internal::UI::WindowsTip **); // rdi
  int v47; // eax
  __int64 v48; // rdx
  const unsigned __int16 *v49; // rax
  const unsigned __int16 *v50; // r9
  IUnknownVtbl v51; // [rsp+20h] [rbp-A8h] BYREF
  Windows::Internal::UI::WindowsTip *v52; // [rsp+38h] [rbp-90h] BYREF
  __int64 v53; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v54; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int16 *v55; // [rsp+50h] [rbp-78h]
  struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *v56; // [rsp+58h] [rbp-70h]
  unsigned __int16 *v57; // [rsp+60h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-60h] BYREF
  __int64 v59; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v4 = a3;
  v56 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  v7 = (ULONG (__cdecl *)(IUnknown *))winrt::hstring::c_str((winrt::hstring *)(*((_QWORD *)a2 + 9) + 8LL));
  v51.Release = v7;
  v52 = (Windows::Internal::UI::WindowsTip *)winrt::hstring::c_str((winrt::hstring *)(v8 + 16));
  v10 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)(v9 + 64));
  v55 = v10;
  v57 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)(v11 + 96));
  v51.AddRef = 0LL;
  v54 = 0;
  v13 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(this, v12);
  QueryInterface = v13;
  if ( v13 >= 0 )
  {
    v53 = 0LL;
    v15 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(*(_QWORD *)this + 128LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
    v59 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v16 = v15(this, v59, &v53);
    QueryInterface = v16;
    if ( v16 < 0 )
    {
      v17 = 264LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_49;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v53 + 48LL))(v53, &v54);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        265LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v18);
LABEL_23:
      v32 = StringCchLengthW(v10, 260LL, (unsigned __int64 *)&v51.AddRef);
      if ( v32 >= 0 )
      {
        if ( v51.AddRef )
        {
          v16 = Windows::Internal::UI::WindowsTip::SetToastImageSrc(
                  this,
                  (struct Windows::Data::Xml::Dom::IXmlDocument *)v10,
                  v57,
                  v33);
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
          288LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v32);
      }
      if ( !*(_BYTE *)a2 )
      {
        v16 = Windows::Internal::UI::WindowsTip::SetToastActionsForGuidedTours(
                (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *)))this,
                a2,
                v4,
                (HSTRING)v33);
        QueryInterface = v16;
        if ( v16 < 0 )
        {
          v17 = 296LL;
          goto LABEL_28;
        }
        if ( *((_DWORD *)a2 + 2) <= 1u )
        {
          v51.Release = 0LL;
          v38 = winrt::hstring::c_str((struct Windows::Data::Xml::Dom::IXmlDocument *)((char *)a2 + 40));
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v4, 0LL);
          try
          {
            Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateActionString(&v51, StringRawBuffer, v38);
            WindowsDeleteString((HSTRING)v51.Release);
            v51.Release = 0LL;
            v40 = WindowsDuplicateString((HSTRING)v51.QueryInterface, (HSTRING *)&v51.Release);
          }
          catch ( ... )
          {
            LODWORD(v51.QueryInterface) = *(_DWORD *)winrt::to_hresult(&v51);
            QueryInterface = (unsigned int)v51.QueryInterface;
            goto LABEL_51;
          }
          v41 = v40;
          if ( v40 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              306LL,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v40);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v51);
            WindowsDeleteString((HSTRING)v51.Release);
            v51.Release = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
            return v41;
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v51);
          v51.AddRef = 0LL;
          v43 = **(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *)))this;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.AddRef);
          v44 = v43(this, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v51.AddRef);
          QueryInterface = v44;
          if ( v44 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              315LL,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v44);
            goto LABEL_41;
          }
          v52 = 0LL;
          AddRef = v51.AddRef;
          v46 = *(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *), __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v51.AddRef + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
          v59 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
          v47 = v46(AddRef, v59, &v52);
          QueryInterface = v47;
          if ( v47 < 0 )
          {
            v48 = 317LL;
LABEL_44:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v48,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v47);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
LABEL_41:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.AddRef);
LABEL_51:
            WindowsDeleteString((HSTRING)v51.Release);
            v51.Release = 0LL;
            goto LABEL_49;
          }
          v49 = WindowsGetStringRawBuffer((HSTRING)v51.Release, 0LL);
          v47 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
                  (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v52,
                  L"launch",
                  v49,
                  v50);
          QueryInterface = v47;
          if ( v47 < 0 )
          {
            v48 = 318LL;
            goto LABEL_44;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.AddRef);
          WindowsDeleteString((HSTRING)v51.Release);
        }
      }
      QueryInterface = 0;
      goto LABEL_49;
    }
    if ( !v54 )
    {
      goto LABEL_23;
    }
    v19 = 0;
    v51.QueryInterface = 0LL;
    v20 = v53;
    v21 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknownVtbl *))(*(_QWORD *)v53 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
    appended = v21(v20, 0LL, &v51);
    QueryInterface = appended;
    if ( appended < 0 )
    {
      v23 = 269LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)appended);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
LABEL_49:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
      return QueryInterface;
    }
    v24 = StringCchLengthW((const unsigned __int16 *)v7, 0x7FFFFFFFLL, (unsigned __int64 *)&v51.AddRef);
    if ( v24 >= 0 )
    {
      if ( v51.AddRef )
      {
        v25 = v51.QueryInterface;
        v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v51.Release);
        appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                     (Windows::Internal::UI::WindowsTip *)v26[1].Reserved.Reserved1,
                     (HSTRING)v25,
                     v27,
                     v28);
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
        271LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v24);
    }
    if ( v54 > v19 )
    {
      v29 = v53;
      v30 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknownVtbl *))(*(_QWORD *)v53 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
      appended = v30(v29, v19, &v51);
      QueryInterface = appended;
      if ( appended < 0 )
      {
        v23 = 279LL;
        goto LABEL_10;
      }
      v31 = StringCchLengthW((const unsigned __int16 *)v52, 0x7FFFFFFFLL, (unsigned __int64 *)&v51.AddRef);
      if ( v31 >= 0 )
      {
        if ( v51.AddRef )
        {
          v34 = v51.QueryInterface;
          v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v52);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                       (Windows::Internal::UI::WindowsTip *)v35[1].Reserved.Reserved1,
                       (HSTRING)v34,
                       v36,
                       v37);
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
          281LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v31);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
    v10 = v55;
    v4 = v56;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    261LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v13);
  return QueryInterface;
}
