/*
 * XREFs of ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z
 * Callers:
 *     ?GetAppViewCloseOverrideOperation@ScreenManager@@UEAAJPEAUIAppLayout@@PEAUIApplicationView@@_NPEAPEAUIAppLayoutOperation@@@Z
 *     ?IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView@@PEAPEAU3@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TabletModePositionerHelpers::GetApplicationViewsFromLayout(
        TabletModePositionerHelpers *this,
        struct IAppLayout *a2,
        unsigned int *a3,
        struct IApplicationView **a4)
{
  int v8; // r14d
  __int64 (__fastcall *v9)(TabletModePositionerHelpers *, _QWORD, __int64, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, GUID *, __int64 *); // rdi
  __int64 *v15; // rax
  __int64 (__fastcall *v16)(TabletModePositionerHelpers *, __int64, __int64, GUID *, __int64 *); // rbx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, GUID *, __int64 *); // rdi
  __int64 *v19; // rax
  IUnknownVtbl *lpVtbl; // rax
  struct IApplicationView *v22; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v24; // [rsp+70h] [rbp+40h] BYREF
  struct IUnknown v25; // [rsp+78h] [rbp+48h] BYREF
  struct IUnknown v26; // [rsp+80h] [rbp+50h] BYREF

  *(_QWORD *)a3 = 0LL;
  *a4 = 0LL;
  *(_DWORD *)a2 = 0;
  v8 = (*(__int64 (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)this + 80LL))(this, 1LL);
  if ( v8 )
  {
    v26.lpVtbl = 0LL;
    v25.lpVtbl = 0LL;
    v24 = 0LL;
    v9 = *(__int64 (__fastcall **)(TabletModePositionerHelpers *, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)this + 104LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v10 = v9(this, 0LL, 1LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &v24);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 42LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"desktop\\internal\\shell\\inc\\private\\TabletModePositionerHelpers.h",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
      return v11;
    }
    v13 = v24;
    v14 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v24 + 48LL);
    v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v26);
    v10 = v14(v13, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v15);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 43LL;
      goto LABEL_11;
    }
    if ( v8 == 2 )
    {
      v16 = *(__int64 (__fastcall **)(TabletModePositionerHelpers *, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)this + 104LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v10 = v16(this, 1LL, 1LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &v24);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 47LL;
        goto LABEL_11;
      }
      v17 = v24;
      v18 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v24 + 48LL);
      v19 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v25);
      v10 = v18(v17, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v19);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 48LL;
        goto LABEL_11;
      }
    }
    lpVtbl = v26.lpVtbl;
    v26.lpVtbl = 0LL;
    *(_QWORD *)a3 = lpVtbl;
    v22 = (struct IApplicationView *)v25.lpVtbl;
    v25.lpVtbl = 0LL;
    *a4 = v22;
    *(_DWORD *)a2 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
  }
  return 0LL;
}
