/*
 * XREFs of ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::__lambda_e8dedaa76206b68c5c54fef088374459_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459_____lambda_e8dedaa76206b68c5c54fef088374459___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  int v5; // edi
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  volatile int *v10; // rdx
  unsigned int v11; // edi
  volatile int *v12; // rdx
  volatile signed __int32 **v13; // rax
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rcx
  DWORD CurrentThreadId; // eax
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  volatile signed __int32 *v20; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v24; // [rsp+A0h] [rbp+30h] BYREF

  v5 = 0;
  if ( ((a3 - 6) & 0xFFFFFFF7) == 0 )
  {
    pv = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        670LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    v24 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, __int64, int *))(**(_QWORD **)(a1 + 200) + 40LL))(
           *(_QWORD *)(a1 + 200),
           0LL,
           pv,
           1LL,
           &v24);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        752LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v9);
    }
    v11 = 3000;
    if ( v24 == 1 )
    {
      v11 = 500;
    }
    v20 = (volatile signed __int32 *)a1;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), v10);
    v19 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
    v21[0] = pv;
    v21[1] = a1;
    v21[2] = a1;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), v12);
    v22 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
    v13 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459_____lambda_e8dedaa76206b68c5c54fef088374459___(
            &v18,
            v21);
    v14 = (__int64)*v13;
    *v13 = 0LL;
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v15);
    }
    CurrentThreadId = GetCurrentThreadId();
    v5 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, v11, v14, 0LL);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    lambda_e8dedaa76206b68c5c54fef088374459_::__lambda_e8dedaa76206b68c5c54fef088374459_((__int64)v21);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        705LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v5);
      CoTaskMemFree(pv);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v20);
  }
  return (unsigned int)v5;
}
