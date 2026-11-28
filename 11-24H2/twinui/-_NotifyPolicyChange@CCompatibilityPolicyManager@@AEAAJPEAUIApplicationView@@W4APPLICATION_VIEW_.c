/*
 * XREFs of ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007F9D8
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180038C08 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007F900 (-OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CC0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___ @ 0x180105BF0 (Windows--Internal--ComTaskPool--QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_NotifyPolicyChange(__int64 a1, __int64 a2, int a3)
{
  int CallbackArray; // eax
  int v7; // edi
  struct IObjectArray *v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+28h] [rbp-18h]
  __int64 v14[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IObjectArray *v16; // [rsp+60h] [rbp+20h] BYREF

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 192), &v16);
  v7 = CallbackArray;
  if ( CallbackArray >= 0 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v12 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
    v14[0] = (__int64)v16;
    v13 = a3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v14);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___(
           v11,
           v10,
           *(unsigned int *)(a1 + 256),
           &v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x175,
        (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)v7);
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x162,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)CallbackArray);
  }
  v8 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v7;
}
