/*
 * XREFs of _lambda_1c21e8e45458c94e0c0d38fa9ecbcd0f_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c21e8e45458c94e0c0d38fa9ecbcd0f___::Run
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z
 *     ?GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEnterpriseId@CApplicationViewBase@@UEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_1c21e8e45458c94e0c0d38fa9ecbcd0f_::operator()(RTL_SRWLOCK **a1)
{
  unsigned __int16 *v2; // rbx
  RTL_SRWLOCK *v3; // rbx
  int Application; // eax
  int EnterpriseIdForWindow; // ebx
  struct IImmersiveApplication *v6; // rbx
  __int64 (__fastcall *v7)(struct IImmersiveApplication *, __int64, GUID *, __int64 *); // rdi
  __int64 *v8; // rax
  unsigned __int16 **v9; // r8
  int v11; // eax
  unsigned int v12; // edi
  HWND__ v13[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IUnknown v17; // [rsp+78h] [rbp+28h] BYREF
  struct IImmersiveApplication *v18; // [rsp+80h] [rbp+30h] BYREF
  EdpHelpers *v19; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0LL;
  *(_QWORD *)&v13[0].unused = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( (unsigned int)EdpGetIsManaged() )
  {
    v18 = 0LL;
    v3 = *a1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
    Application = CWinRTApplicationView::GetApplication((CWinRTApplicationView *)&v3[19], &v18);
    EnterpriseIdForWindow = Application;
    if ( Application < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        157LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
        (const char *)(unsigned int)Application);
LABEL_8:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
      return (unsigned int)EnterpriseIdForWindow;
    }
    v17.lpVtbl = 0LL;
    v6 = v18;
    v7 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL);
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v17);
    EnterpriseIdForWindow = v7(v6, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v8);
    if ( EnterpriseIdForWindow < 0
      || (v19 = 0LL,
          EnterpriseIdForWindow = (*((__int64 (__fastcall **)(IUnknownVtbl *, EdpHelpers **))v17.lpVtbl->QueryInterface
                                   + 4))(
                                    v17.lpVtbl,
                                    &v19),
          EnterpriseIdForWindow < 0)
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13),
          v14 = -1LL,
          v15 = -1LL,
          EnterpriseIdForWindow = EdpHelpers::GetEnterpriseIdForWindow(v19, v13, v9),
          EnterpriseIdForWindow < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
    v2 = *(unsigned __int16 **)&v13[0].unused;
  }
  v11 = CApplicationViewBase::SetEnterpriseId(*a1 + 3, v2);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( v2 )
    {
      CoTaskMemFree(v2);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      167LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)v11);
    if ( v2 )
    {
      CoTaskMemFree(v2);
    }
    return v12;
  }
}
