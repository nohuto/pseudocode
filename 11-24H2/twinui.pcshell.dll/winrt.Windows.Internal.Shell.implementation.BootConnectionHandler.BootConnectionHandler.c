/*
 * XREFs of ??0BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ?CreateInstance@RemoteSessionWindowManagerFactory@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSessionWindowManager@3456@W4Mode@CloudPCHelpers@@@Z
 * Callees:
 *     ??0ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?SetStateHandler@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@UConnectingState@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$shared_ptr@UUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@UConnectedState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@UDisconnectedState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@URecoveringState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@UPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@@8@@Z
 */

// Hidden C++ exception states: #wind=13
winrt::Windows::Internal::Shell::implementation::BootConnectionHandler *__fastcall winrt::Windows::Internal::Shell::implementation::BootConnectionHandler::BootConnectionHandler(
        winrt::Windows::Internal::Shell::implementation::BootConnectionHandler *this)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rax
  _DWORD *v4; // rax
  _DWORD *v5; // rax
  _DWORD *v6; // rax
  _DWORD *v8; // [rsp+40h] [rbp-79h] BYREF
  std::_Ref_count_base *v9; // [rsp+48h] [rbp-71h]
  __int128 v10; // [rsp+50h] [rbp-69h] BYREF
  _DWORD *v11; // [rsp+60h] [rbp-59h] BYREF
  std::_Ref_count_base *v12; // [rsp+68h] [rbp-51h]
  __int128 v13; // [rsp+70h] [rbp-49h] BYREF
  _DWORD *v14; // [rsp+80h] [rbp-39h] BYREF
  std::_Ref_count_base *v15; // [rsp+88h] [rbp-31h]
  __int128 v16[8]; // [rsp+90h] [rbp-29h] BYREF
  _DWORD *v17; // [rsp+128h] [rbp+6Fh]

  winrt::Windows::Internal::Shell::implementation::ConnectionHandler::ConnectionHandler(this);
  *(_QWORD *)this = &winrt::Windows::Internal::Shell::implementation::BootConnectionHandler::`vftable';
  v2 = operator new(24LL);
  *(_OWORD *)v2 = 0LL;
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
  *((_QWORD *)v2 + 2) = &winrt::Windows::Internal::Shell::implementation::BootPhysicalDeviceAccessState::`vftable';
  *(_QWORD *)&v16[0] = v2 + 4;
  *((_QWORD *)&v16[0] + 1) = v2;
  v16[1] = 0LL;
  v3 = operator new(24LL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
  *((_QWORD *)v3 + 2) = &winrt::Windows::Internal::Shell::implementation::BootRecoveringState::`vftable';
  v14 = v3 + 4;
  v15 = (std::_Ref_count_base *)v3;
  v16[2] = 0LL;
  v4 = operator new(24LL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
  *((_QWORD *)v4 + 2) = &winrt::Windows::Internal::Shell::implementation::BootDisconnectedState::`vftable';
  *(_QWORD *)&v13 = v4 + 4;
  *((_QWORD *)&v13 + 1) = v4;
  v16[3] = 0LL;
  v5 = operator new(24LL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
  *((_QWORD *)v5 + 2) = &winrt::Windows::Internal::Shell::implementation::BootConnectedState::`vftable';
  v11 = v5 + 4;
  v12 = (std::_Ref_count_base *)v5;
  v16[4] = 0LL;
  v6 = operator new(24LL);
  *(_OWORD *)v6 = 0LL;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
  *((_QWORD *)v6 + 2) = &winrt::Windows::Internal::Shell::implementation::BootUserInputNeededState::`vftable';
  *(_QWORD *)&v10 = v6 + 4;
  *((_QWORD *)&v10 + 1) = v6;
  v16[5] = 0LL;
  v17 = operator new(24LL);
  *(_OWORD *)v17 = 0LL;
  v17[2] = 1;
  v17[3] = 1;
  *(_QWORD *)v17 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
  *((_QWORD *)v17 + 2) = &winrt::Windows::Internal::Shell::implementation::BootConnectingState::`vftable';
  v8 = v17 + 4;
  v9 = (std::_Ref_count_base *)v17;
  v16[6] = 0LL;
  winrt::Windows::Internal::Shell::implementation::ConnectionHandler::SetStateHandler(
    (__int64)this,
    (__int64 *)&v8,
    &v10,
    (__int64 *)&v11,
    &v13,
    (__int64 *)&v14,
    v16);
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  if ( *((_QWORD *)&v10 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v10 + 1));
  }
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
  }
  if ( *((_QWORD *)&v13 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v13 + 1));
  }
  if ( v15 )
  {
    std::_Ref_count_base::_Decref(v15);
  }
  if ( *((_QWORD *)&v16[0] + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v16[0] + 1));
  }
  return this;
}
