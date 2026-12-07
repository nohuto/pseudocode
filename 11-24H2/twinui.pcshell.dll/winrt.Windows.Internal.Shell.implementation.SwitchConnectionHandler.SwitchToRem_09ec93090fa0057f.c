/*
 * XREFs of ?SwitchToRemoteVirtualDesktopInRemoteSession@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_VirtualDesktopManagerNullCheck@@@details@wil@@QEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::SwitchToRemoteVirtualDesktopInRemoteSession(
        winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler *this)
{
  char IsEnabled; // al
  __int64 v3; // rbx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v12; // [rsp+48h] [rbp+28h] BYREF
  __int64 v13; // [rsp+50h] [rbp+30h] BYREF
  __int64 v14; // [rsp+58h] [rbp+38h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_VirtualDesktopManagerNullCheck>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_VirtualDesktopManagerNullCheck>::GetImpl'::`2'::impl);
  v3 = *((_QWORD *)this + 19);
  if ( IsEnabled )
  {
    v14 = *((_QWORD *)this + 19);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
    if ( v3 )
    {
      v13 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v13);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          629LL,
          (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
          (const char *)(unsigned int)v4,
          savedregs);
      }
      v12 = 0LL;
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v3)(
             v3,
             &GUID_53f5ca0b_158f_4124_900c_057158060b27,
             &v12);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          631LL,
          (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
          (const char *)(unsigned int)v5,
          savedregs);
      }
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 168LL))(v12, v13, 1LL);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          632LL,
          (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
          (const char *)(unsigned int)v6,
          savedregs);
      }
      if ( v12 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v12);
      }
      if ( v13 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v13);
      }
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v14);
    }
  }
  else
  {
    v13 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v13);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        637LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v7,
        savedregs);
    }
    v12 = 0LL;
    v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
           *((_QWORD *)this + 19),
           &GUID_53f5ca0b_158f_4124_900c_057158060b27,
           &v12);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        639LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v8,
        savedregs);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 168LL))(v12, v13, 1LL);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        640LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v9,
        savedregs);
    }
    if ( v12 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v12);
    }
    if ( v13 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v13);
    }
  }
}
