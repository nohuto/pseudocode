/*
 * XREFs of ?SetToastActionsForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x180332A48
 * Callers:
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x180335AB8 (-UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010A794 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18020B8D0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0@Z @ 0x1803216E8 (-CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@winrt@@PEBG.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastActionsForGuidedTours(
        __int64 (__fastcall ***this)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden this)),
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a3,
        HSTRING a4)
{
  __int64 (__fastcall *v7)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  __int64 (__fastcall *v11)(ULONG (__cdecl *)(IUnknown *__hidden), GUID *, __int64 *); // rdi
  int v12; // eax
  __int64 (__fastcall *v13)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)); // rbx
  int v14; // eax
  int v15; // eax
  const unsigned __int16 **i; // r14
  __int64 (__fastcall *v17)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)); // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, GUID *); // rsi
  GUID *v22; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64, HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **)); // rsi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  int v27; // eax
  unsigned int v28; // ebx
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, GUID *, __int64); // rsi
  __int64 v32; // rdi
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, ULONG (__cdecl *)(IUnknown *__hidden), __int64 *); // rdi
  int v36; // eax
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, __int64, __int64 *); // rdi
  int v39; // eax
  int v40[2]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+28h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+38h] [rbp-C0h] BYREF
  IUnknown_vtbl v44; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-98h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-90h] BYREF
  GUID *v48; // [rsp+80h] [rbp-78h]
  HSTRING_HEADER v49; // [rsp+88h] [rbp-70h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-58h]
  _QWORD v51[3]; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  v44.AddRef = 0LL;
  v7 = **this;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44.AddRef);
  v8 = v7((Windows::Internal::UI::WindowsTip *)this, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v44.AddRef);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v41 = 0LL;
    AddRef = v44.AddRef;
    v11 = *(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *__hidden), GUID *, __int64 *))(*(_QWORD *)v44.AddRef
                                                                                             + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v12 = v11(AddRef, v48, &v41);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v42 = 0LL;
      v13 = (*this)[9];
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
      v48 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"actions", 8u, 7u);
      v14 = v13((Windows::Internal::UI::WindowsTip *)this, v48, (ULONG (__cdecl **)(IUnknown *__hidden))&v42);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v43 = 0LL;
        v15 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                &v42,
                &v43);
        v9 = v15;
        if ( v15 >= 0 )
        {
          v51[0] = winrt::hstring::c_str((struct Windows::Data::Xml::Dom::IXmlDocument *)((char *)a2 + 40));
          v51[1] = winrt::hstring::c_str((struct Windows::Data::Xml::Dom::IXmlDocument *)((char *)a2 + 24));
          v51[2] = winrt::hstring::c_str((struct Windows::Data::Xml::Dom::IXmlDocument *)((char *)a2 + 32));
          for ( i = (const unsigned __int16 **)v51; i != (const unsigned __int16 **)&v52; ++i )
          {
            *(_QWORD *)v40 = 0LL;
            v17 = (*this)[9];
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v40);
            v48 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"action", 7u, 6u);
            v18 = v17((Windows::Internal::UI::WindowsTip *)this, v48, (ULONG (__cdecl **)(IUnknown *__hidden))v40);
            v9 = v18;
            if ( v18 < 0 )
            {
              v19 = 130LL;
              goto LABEL_20;
            }
            v20 = *(_QWORD *)v40;
            v21 = *(__int64 (__fastcall **)(__int64, __int64, GUID *))(**(_QWORD **)v40 + 64LL);
            v48 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"foreground", 0xBu, 0xAu);
            v22 = v48;
            v50 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"activationType", 0xFu, 0xEu);
            v18 = v21(v20, v50, v22);
            v9 = v18;
            if ( v18 < 0 )
            {
              v19 = 131LL;
              goto LABEL_20;
            }
            StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
            try
            {
              Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateActionString(&v44, StringRawBuffer, *i);
              v24 = *(_QWORD *)v40;
              v25 = *(__int64 (__fastcall **)(__int64, __int64, HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **)))(**(_QWORD **)v40 + 64LL);
              QueryInterface = v44.QueryInterface;
              v50 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"arguments", 0xAu, 9u);
              v27 = v25(v24, v50, QueryInterface);
            }
            catch ( ... )
            {
              LODWORD(v44.QueryInterface) = *winrt::to_hresult(&v44);
              v9 = (unsigned int)v44.QueryInterface;
              goto LABEL_27;
            }
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x88,
                (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v27);
              winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v44.QueryInterface);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v40);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44.AddRef);
              return v28;
            }
            winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v44.QueryInterface);
            v30 = *(_QWORD *)v40;
            v31 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(**(_QWORD **)v40 + 64LL);
            v50 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, &pszDefault, 1u, 0);
            v32 = v50;
            v48 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
            v18 = v31(v30, v48, v32);
            v9 = v18;
            if ( v18 < 0 )
            {
              v19 = 143LL;
LABEL_20:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v19,
                (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v18);
LABEL_27:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v40);
              goto LABEL_31;
            }
            v44.Release = 0LL;
            v33 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v40,
                    (__int64 *)&v44.Release);
            v9 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x92,
                (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v33);
LABEL_23:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44.Release);
              goto LABEL_27;
            }
            v45 = 0LL;
            v34 = v43;
            v35 = *(__int64 (__fastcall **)(__int64, ULONG (__cdecl *)(IUnknown *__hidden), __int64 *))(*(_QWORD *)v43 + 176LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
            v36 = v35(v34, v44.Release, &v45);
            v9 = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x95,
                (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v36);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
              goto LABEL_23;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44.Release);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v40);
          }
          v46 = 0LL;
          v37 = v41;
          v38 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v41 + 176LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
          v39 = v38(v37, v43, &v46);
          v9 = v39;
          if ( v39 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x99,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v39);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7A,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v15);
        }
LABEL_31:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x77,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v14);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44.AddRef);
  return v9;
}
