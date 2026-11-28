/*
 * XREFs of ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18035E950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800948B4 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459_____lambda_e8dedaa76206b68c5c54fef088374459___ @ 0x18035E344 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e8dedaa76206b.c)
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::__lambda_e8dedaa76206b68c5c54fef088374459_ @ 0x18035E66C (_lambda_e8dedaa76206b68c5c54fef088374459_--__lambda_e8dedaa76206b68c5c54fef088374459_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  int v5; // edi
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  volatile signed __int32 **v12; // rax
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rcx
  DWORD CurrentThreadId; // eax
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v20[3]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v23; // [rsp+A0h] [rbp+30h] BYREF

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
        (void *)0x29E,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    v23 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, __int64, int *))(**(_QWORD **)(a1 + 200) + 40LL))(
           *(_QWORD *)(a1 + 200),
           0LL,
           pv,
           1LL,
           &v23);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F0,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v9);
    v19 = a1;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), v10);
    v18 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    v20[0] = pv;
    v20[1] = a1;
    v20[2] = a1;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), v11);
    v21 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
    v12 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459_____lambda_e8dedaa76206b68c5c54fef088374459___(
            &v17,
            v20);
    v13 = *v12;
    *v12 = 0LL;
    v14 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v14);
    }
    CurrentThreadId = GetCurrentThreadId();
    v5 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
    if ( v13 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
    lambda_e8dedaa76206b68c5c54fef088374459_::__lambda_e8dedaa76206b68c5c54fef088374459_((__int64)v20);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C1,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v5);
      CoTaskMemFree(pv);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v19);
  }
  return (unsigned int)v5;
}
