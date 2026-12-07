/*
 * XREFs of ?SetAppStateForViews@CApplicationViewManager@@AEAAJPEAUIObjectArray@@W4APPLICATION_DESIRED_STATE@@@Z
 * Callers:
 *     ?SetViewStateForDesiredAppState@CApplicationViewManager@@UEAAJPEBGW4APPLICATION_DESIRED_STATE@@@Z
 *     ?SetViewStateForDesiredAppStateByHostId@CApplicationViewManager@@UEAAJ_KW4APPLICATION_DESIRED_STATE@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_1b91a7a6515db6d6d798acc687776bab___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationViewManager::SetAppStateForViews(RTL_SRWLOCK *a1, __int64 a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  unsigned int v9; // eax
  int v10; // edi
  unsigned int i; // esi
  __int64 (__fastcall *v12)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v13; // rax
  int v14; // eax
  __int64 v15; // rbx
  void **v16; // rax
  void *v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v21; // [rsp+88h] [rbp+38h] BYREF
  __int64 v22; // [rsp+98h] [rbp+48h] BYREF

  v21 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
  if ( v6 < 0 )
  {
    v7 = 903LL;
    goto LABEL_3;
  }
  v9 = v21;
  if ( !v21 )
  {
    v6 = -2147319765;
    v7 = 904LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v10 = 0;
  for ( i = 0; i < v9; ++i )
  {
    v22 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL);
    v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v22);
    v14 = v12(a2, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v13);
    if ( v14 >= 0 )
    {
      v18 = v22;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
      v19 = a3;
      v15 = v22;
      v16 = CWRLObjectWithGITSite::SiteUnk(a1 + 4, &v17);
      v6 = ShellPositionerHelpers::PerformCallbackOnView__lambda_1b91a7a6515db6d6d798acc687776bab___(
             (IUnknown *)*v16,
             v15,
             &v18);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
      if ( a3 == 1 && v6 >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
        return (unsigned int)v6;
      }
      if ( v10 >= 0 )
      {
        v10 = v6;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        910LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
    v9 = v21;
  }
  return (unsigned int)v10;
}
