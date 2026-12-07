/*
 * XREFs of ?_SendViewTransitionNotification@HolographicPositioner@@AEAAJPEAUIApplicationView@@W4ViewTransitionDirection@@@Z
 * Callers:
 *     ?_TransitionViewFromHolographic@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIViewHostItem@Holographic@Shell@Internal@Windows@@@Z
 *     ?_TransitionViewToHolographic@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_ab9f828b40129b4f40202efbf92da624_::__lambda_ab9f828b40129b4f40202efbf92da624_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ab9f828b40129b4f40202efbf92da624_____lambda_ab9f828b40129b4f40202efbf92da624___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HolographicPositioner::_SendViewTransitionNotification(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  unsigned int v7; // edi
  volatile signed __int32 **v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15[2]; // [rsp+48h] [rbp-18h] BYREF
  int v16; // [rsp+58h] [rbp-8h]
  int v17; // [rsp+80h] [rbp+20h] BYREF
  struct IObjectArray *v18; // [rsp+98h] [rbp+38h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  if ( (int)AgileRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 536), &v18) >= 0 )
  {
    v17 = 0;
    if ( ((int (__fastcall *)(struct IObjectArray *, int *))v18->lpVtbl->GetCount)(v18, &v17) >= 0 )
    {
      if ( v17 )
      {
        v14 = (a1 + 120) & -(__int64)(a1 != 0);
        if ( v14 )
        {
          v6 = (a1 + 120) & -(__int64)(a1 != 0);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        }
        v12 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
        v15[0] = (__int64)v18;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v15);
        v15[1] = a2;
        v12 = 0LL;
        v16 = a3;
        v7 = *(_DWORD *)(a1 + 576);
        v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ab9f828b40129b4f40202efbf92da624_____lambda_ab9f828b40129b4f40202efbf92da624___(
               &v13,
               (__int64)v15);
        v9 = (__int64)*v8;
        *v8 = 0LL;
        v10 = v13;
        if ( v13 )
        {
          v13 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v10);
        }
        SHTaskPoolQueueTask(0LL, 2LL, v7, 0LL, v9, 0LL);
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        lambda_ab9f828b40129b4f40202efbf92da624_::__lambda_ab9f828b40129b4f40202efbf92da624_(v15);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return 0LL;
}
