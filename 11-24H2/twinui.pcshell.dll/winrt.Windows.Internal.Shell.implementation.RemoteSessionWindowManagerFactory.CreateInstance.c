/*
 * XREFs of ?CreateInstance@RemoteSessionWindowManagerFactory@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSessionWindowManager@3456@W4Mode@CloudPCHelpers@@@Z
 * Callers:
 *     ??0CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@std@@QEAA@XZ
 *     ??$make_shared@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@USwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@AEAV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@YA?AV?$shared_ptr@USwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@@0@AEAV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@0@@Z
 *     ??$make_shared@USwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@AEAV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@YA?AV?$shared_ptr@USwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@@0@AEAV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@0@@Z
 *     ??0BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBV?$shared_ptr@UProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$shared_ptr@UConnectionHandler@implementation@Shell@Internal@Windows@winrt@@@7@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManagerFactory::CreateInstance(
        _QWORD *a1,
        int a2)
{
  std::_Ref_count_base **v3; // rax
  std::_Ref_count_base *v4; // rax
  std::_Ref_count_base **v5; // rax
  std::_Ref_count_base **v6; // rax
  std::_Ref_count_base *v8[2]; // [rsp+30h] [rbp-40h] BYREF
  char *v9; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v10; // [rsp+48h] [rbp-28h]
  std::_Ref_count_base *v11[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h] BYREF
  std::_Ref_count_base *v13; // [rsp+68h] [rbp-8h]
  _DWORD *v14; // [rsp+80h] [rbp+10h]
  void *v15; // [rsp+80h] [rbp+10h]
  winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *v16; // [rsp+80h] [rbp+10h]

  *(_OWORD *)v11 = 0LL;
  *(_OWORD *)v8 = 0LL;
  if ( a2 == 1 )
  {
    v3 = (std::_Ref_count_base **)std::make_shared<winrt::Windows::Internal::Shell::implementation::BootProviderActivator,>(&v9);
    v11[0] = *v3;
    v11[1] = v3[1];
    *v3 = 0LL;
    v3[1] = 0LL;
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
    v14 = operator new(88LL);
    *(_OWORD *)v14 = 0LL;
    v14[2] = 1;
    v14[3] = 1;
    *(_QWORD *)v14 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectionHandler>::`vftable';
    winrt::Windows::Internal::Shell::implementation::BootConnectionHandler::BootConnectionHandler((winrt::Windows::Internal::Shell::implementation::BootConnectionHandler *)(v14 + 4));
    v8[0] = (std::_Ref_count_base *)(v14 + 4);
    v8[1] = (std::_Ref_count_base *)v14;
  }
  else
  {
    v15 = operator new(88LL);
    v4 = (std::_Ref_count_base *)std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection>::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection>((__int64)v15);
    v9 = (char *)v4 + 16;
    v10 = v4;
    v5 = (std::_Ref_count_base **)std::make_shared<winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection> &>(
                                    &v12,
                                    &v9);
    v11[0] = *v5;
    v11[1] = v5[1];
    *v5 = 0LL;
    v5[1] = 0LL;
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    v6 = (std::_Ref_count_base **)std::make_shared<winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection> &>(
                                    &v12,
                                    &v9);
    v8[0] = *v6;
    v8[1] = v6[1];
    *v6 = 0LL;
    v6[1] = 0LL;
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
  }
  v16 = (winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *)operator new(304LL);
  winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::RemoteSessionWindowManager(
    v16,
    (__int64)v11,
    (__int64 *)v8);
  *(_QWORD *)v16 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::`vftable';
  *a1 = (char *)v16 + 16;
  if ( v8[1] )
  {
    std::_Ref_count_base::_Decref(v8[1]);
  }
  if ( v11[1] )
  {
    std::_Ref_count_base::_Decref(v11[1]);
  }
  return a1;
}
