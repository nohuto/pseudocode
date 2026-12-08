/*
 * XREFs of ?_IsSelfActivation@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@PEAH@Z
 * Callers:
 *     ?_RaiseRequestNavigateToView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?ShouldHandleActivation@HolographicPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall HolographicPositioner::_IsSelfActivation(
        HolographicPositioner *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        struct Windows::Foundation::Collections::IPropertySet *a3,
        int *a4)
{
  unsigned __int64 v7; // rbx
  unsigned int v8; // eax
  UINT32 v9; // edx
  HRESULT v10; // eax
  __int64 v11; // r8
  int v12; // ebx
  unsigned int v14; // esi
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD); // rbx
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v19)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v20; // rax
  IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v22)(IUnknownVtbl *, __int64 *); // rdi
  int v23; // eax
  __int64 (__fastcall *v24)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v25; // rax
  IUnknownVtbl *v26; // rbx
  __int64 (__fastcall *v27)(IUnknownVtbl *, __int64 *); // rdi
  int v28; // eax
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v30; // [rsp+28h] [rbp-58h] BYREF
  struct IUnknown v31; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v32; // [rsp+38h] [rbp-48h] BYREF
  int v33; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v34; // [rsp+40h] [rbp-40h] BYREF
  struct IUnknown v35; // [rsp+48h] [rbp-38h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v36; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a4 = 0;
  v36 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v36);
  v32 = 0;
  string = 0LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( aViewsizeprefer_1[v7] );
  if ( v7 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v8 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v7);
  v9 = v8 - 1;
  if ( (unsigned int)v7 < v8 )
  {
    v9 = v7;
  }
  v10 = WindowsCreateStringReference(L"ViewSizePreferences.SourceWindow", v9, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
  }
  else
  {
    v12 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v36, (__int64)string, v11, &v32);
    if ( v12 < 0 )
    {
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      return (unsigned int)v12;
    }
    v14 = v32;
    v29 = 0LL;
    v15 = *((_QWORD *)this + 29);
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
    v12 = v16(v15, v14, &v29);
    if ( v12 < 0 )
    {
      v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
      if ( v29 )
      {
        v29 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v17)[2])(v17);
      }
      goto LABEL_8;
    }
  }
  v31.lpVtbl = 0LL;
  v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
  v19 = **v29;
  v20 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v31);
  v12 = v19(v18, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v20);
  if ( v12 < 0 )
  {
LABEL_23:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
    goto LABEL_8;
  }
  v30 = 0LL;
  lpVtbl = v31.lpVtbl;
  v22 = (__int64 (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v31.lpVtbl->QueryInterface + 3);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
  v23 = v22(lpVtbl, &v30);
  v12 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1757LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)(unsigned int)v23);
LABEL_22:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
    goto LABEL_23;
  }
  v35.lpVtbl = 0LL;
  v24 = **a2;
  v25 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v35);
  v12 = v24((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v25);
  if ( v12 < 0 )
  {
LABEL_21:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v35);
    goto LABEL_22;
  }
  v34 = 0LL;
  v26 = v35.lpVtbl;
  v27 = (__int64 (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v35.lpVtbl->QueryInterface + 3);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
  v28 = v27(v26, &v34);
  v12 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1763LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)(unsigned int)v28);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
    goto LABEL_21;
  }
  v33 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v34 + 104LL))(v34, v30, &v33) >= 0 && v33 )
  {
    *a4 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  return 0LL;
}
