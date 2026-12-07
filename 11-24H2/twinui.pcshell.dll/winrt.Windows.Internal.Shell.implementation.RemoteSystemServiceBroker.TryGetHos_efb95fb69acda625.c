/*
 * XREFs of ?TryGetHostServicesForAppProcess@RemoteSystemServiceBroker@implementation@Shell@Internal@Windows@winrt@@SA?AUIRemoteSystemServicesExtension@RemoteSystems@3456@AEBI@Z
 * Callers:
 *     ?PerformLocalAction@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBW4RemoteDesktopLocalAction@3456@@Z
 *     ?RestoreRemoteSystemsDataAndNotifyOnRemote@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@AEBV?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@Z
 *     ?SwitchToRemoteDesktop@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@@Z
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BrokerTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BrokerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BrokerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 */

winrt *__fastcall winrt::Windows::Internal::Shell::implementation::RemoteSystemServiceBroker::TryGetHostServicesForAppProcess(
        winrt *a1,
        unsigned int *a2)
{
  volatile signed __int32 *v4; // rbx
  struct IUnknown *v5; // rdx
  void **v6; // rax
  volatile signed __int32 *v7; // rbx
  _BYTE v9[56]; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v10; // [rsp+58h] [rbp-10h]
  volatile signed __int32 *v11; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+78h] [rbp+10h] BYREF

  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BrokerTipTest,_tip_BrokerTipTest>>>((struct wil::details::IFailureCallback *)v9);
  v4 = v10;
  v11 = v10;
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 74);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
  *((_BYTE *)v4 + 288) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_BrokerTipTest,_tip_BrokerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_BrokerTipTest,_tip_BrokerTipTest>>(&v11);
  *(_QWORD *)a1 = 0LL;
  v6 = winrt::put_abi(a1, v5);
  if ( (int)CoreQueryApplicationService(
              *a2,
              (__int64)&SID_RemoteDesktopHostService,
              (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemServicesExtension>,
              (__int64)v6) >= 0 )
  {
    v7 = v10;
    v12 = v10;
    if ( v10 )
    {
      _InterlockedIncrement(v10 + 74);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v7 + 2));
    *((_BYTE *)v7 + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_BrokerTipTest,_tip_BrokerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_BrokerTipTest,_tip_BrokerTipTest>>(&v12);
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v10 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_BrokerTipTest,_tip_BrokerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_BrokerTipTest,_tip_BrokerTipTest>>((__int64)v9);
  return a1;
}
