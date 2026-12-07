/*
 * XREFs of ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0CImmersiveWindowFactory@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z
 *     ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c7b169fba69fd79fe9f607e958de189f_::operator()
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f_(
        const unsigned __int16 *a1,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        char a3,
        __int64 a4)
{
  unsigned int SeralizedPropertysetAndActivateOptions; // ebx
  char v8; // si
  __int64 v9; // rbx
  CImmersiveWindowFactory *v10; // rax
  CImmersiveWindowFactory *v11; // rax
  __int64 v12; // rdi
  CImmersiveWindowFactory *v13; // rcx
  int v14; // eax
  int v15; // edi
  struct IApplicationActivationManagerPriv *v16; // rcx
  struct Windows::Storage::Streams::IBuffer *v17; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v18; // rcx
  struct IApplicationActivationManagerPriv *v19; // rcx
  struct Windows::Storage::Streams::IBuffer *v20; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v21; // rcx
  struct IApplicationActivationManagerPriv *v23; // rcx
  struct Windows::Storage::Streams::IBuffer *v24; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v25; // rcx
  struct Windows::Storage::Streams::IBuffer *v26; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v27; // rcx
  HRESULT v28; // eax
  int v29; // eax
  struct Windows::Foundation::Collections::IPropertySet *v30; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v31; // [rsp+30h] [rbp-50h] BYREF
  struct Windows::Storage::Streams::IBuffer *v32; // [rsp+38h] [rbp-48h] BYREF
  struct IApplicationActivationManagerPriv *v33; // [rsp+40h] [rbp-40h] BYREF
  int v34; // [rsp+48h] [rbp-38h] BYREF
  CImmersiveWindowFactory *v35; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v31 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)a2 + 8LL))(a2);
    a2 = v31;
  }
  if ( !a2 )
  {
    string = 0LL;
    v28 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
    if ( v28 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28);
      goto LABEL_52;
    }
    v29 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            (__int64)string,
            (__int64 *)&v31);
    SeralizedPropertysetAndActivateOptions = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        162LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v29);
      v30 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v30 + 16LL))(v30);
      }
      return SeralizedPropertysetAndActivateOptions;
    }
  }
  v8 = a3 & 1;
  v34 = 0;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  SeralizedPropertysetAndActivateOptions = GetSeralizedPropertysetAndActivateOptions(a1, v31, a3, &v32, &v34);
  if ( (SeralizedPropertysetAndActivateOptions & 0x80000000) != 0 )
  {
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      168LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)SeralizedPropertysetAndActivateOptions);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    return SeralizedPropertysetAndActivateOptions;
  }
  v9 = 0LL;
  v35 = 0LL;
  v10 = (CImmersiveWindowFactory *)operator new(200LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = CImmersiveWindowFactory::CImmersiveWindowFactory(v10);
    v9 = (__int64)v11;
    v35 = v11;
    v12 = (__int64)v11;
    v13 = v11;
  }
  else
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
  }
  if ( !v11 )
  {
    SeralizedPropertysetAndActivateOptions = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      171LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)0x8007000ELL);
    if ( v12 )
    {
      if ( *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL) == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release(v12);
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    v26 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::Streams::IBuffer *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    return SeralizedPropertysetAndActivateOptions;
  }
  *((_BYTE *)v13 + 105) = v8;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v14 = CoCreateActivationManagerAndSetProperties(v32, &v33);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      175LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v14);
    v19 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(struct IApplicationActivationManagerPriv *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL) == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release(v9);
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v20 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::Streams::IBuffer *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return (unsigned int)v15;
  }
  v15 = lambda_c7b169fba69fd79fe9f607e958de189f_::operator()(a4, (__int64)v33, v9, v34);
  if ( v15 < 0 )
  {
    v16 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(struct IApplicationActivationManagerPriv *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL) == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release(v9);
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v17 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::Streams::IBuffer *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return (unsigned int)v15;
  }
  v23 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(struct IApplicationActivationManagerPriv *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL) == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release(v9);
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v24 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::Streams::IBuffer *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v25 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return 0LL;
}
