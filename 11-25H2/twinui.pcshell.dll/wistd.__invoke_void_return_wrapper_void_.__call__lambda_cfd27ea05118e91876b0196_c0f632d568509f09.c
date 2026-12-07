/*
 * XREFs of wistd::__invoke_void_return_wrapper_void_::__call__lambda_cfd27ea05118e91876b01966f7f941a5__&_enum_Windows::Internal::Shell::Holographic::ShellState_const_&_
 * Callers:
 *     wistd::__function::__func__lambda_cfd27ea05118e91876b01966f7f941a5__void___cdecl(enum_Windows::Internal::Shell::Holographic::ShellState_const_&)_::operator()
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadDispatcher@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ba7657056a16329b8a6e21579ce82d14___
 */

__int64 __fastcall wistd::__invoke_void_return_wrapper_void_::__call__lambda_cfd27ea05118e91876b01966f7f941a5____enum_Windows::Internal::Shell::Holographic::ShellState_const___(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // r8
  volatile int v3; // r9d
  volatile int *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 result; // rax
  volatile int *v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  volatile int *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a1;
  v3 = *a2;
  v4 = *(volatile int **)(*a1 + 616);
  if ( v4 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v4 + 11), a2);
  }
  *(_QWORD *)&v9 = v2;
  DWORD2(v9) = v3;
  v10[0] = v4;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)v10, a2);
  Windows::Internal::ComTaskPool::QueueTask__lambda_ba7657056a16329b8a6e21579ce82d14___(v5, 0, v6, &v9);
  result = Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(v10);
  if ( v4 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>::Release(
             (__int64)v4,
             v8);
  }
  return result;
}
