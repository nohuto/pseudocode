/*
 * XREFs of ?Initialize@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBU?$com_ptr@UIVirtualDesktopManagerInternal@@@6@AEBU?$com_ptr@UIApplicationViewCollection@@@6@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::Initialize(
        winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbp
  int v6; // eax
  __int64 *v7; // rdi
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->lpVtbl->QueryService)(
    a2,
    &SID_VirtualDesktopManager,
    &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
    &v10);
  v4 = v10;
  if ( v10 )
  {
    QueryService = a2->lpVtbl->QueryService;
    if ( *((_QWORD *)this + 21) )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 21);
    }
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
           a2,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           (char *)this + 168);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        325LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v6,
        v8);
    }
    winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::Initialize(
      (__int64 *)(*((_QWORD *)this + 11) + 8LL),
      &v10,
      (__int64 *)this + 21);
    winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::Initialize(
      (__int64 *)(*((_QWORD *)this + 13) + 8LL),
      &v10,
      (__int64 *)this + 21);
    winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::Initialize(
      (__int64 *)(*((_QWORD *)this + 15) + 8LL),
      &v10,
      (__int64 *)this + 21);
    v7 = (__int64 *)((char *)this + 152);
    v4 = v10;
    if ( *((_QWORD *)this + 19) != v10 )
    {
      if ( *v7 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 19);
      }
      *v7 = v4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 19);
      v4 = v10;
    }
  }
  if ( v4 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v10);
  }
}
