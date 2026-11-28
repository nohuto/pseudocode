/*
 * XREFs of ??1CServiceModule@@UEAA@XZ @ 0x18001B634
 * Callers:
 *     ??_ECServiceModule@@UEAAPEAXI@Z @ 0x18001BB00 (--_ECServiceModule@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for___Module__ @ 0x180037710 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ @ 0x180014CFC (--1-$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ.c)
 *     ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ @ 0x180014F28 (--1-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180015120 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x18001B1C4 (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001B1F4 (--1-$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001B23C (--1-$com_ptr_t@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@.c)
 *     ??1?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@XZ @ 0x18001B27C (--1-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@X.c)
 *     ??1?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ @ 0x18001B5B0 (--1-$unique_ptr@VControllerDetector@@U-$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B5F4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?reset@?$unique_com_token@UIMessageSession@@_K$$A6AXPEAU1@_K@Z$1?IMessageSessionCloseEndpointFunction@details@wil@@YAX01@Z$0A@@wil@@QEAAXPEAUIMessageSession@@_K@Z @ 0x18002DAF8 (-reset@-$unique_com_token@UIMessageSession@@_K$$A6AXPEAU1@_K@Z$1-IMessageSessionCloseEndpointFun.c)
 */

void __fastcall CServiceModule::~CServiceModule(CServiceModule *this)
{
  void *v2; // rdx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>((void **)this + 98);
  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>((void **)this + 95);
  std::deque<tagDESKTOP_SWITCH_REPORT>::~deque<tagDESKTOP_SWITCH_REPORT>((__int64)this + 720);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 88);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 87,
    v2);
  wil::unique_com_token<IMessageSession,unsigned __int64,void (IMessageSession *,unsigned __int64),&void wil::details::IMessageSessionCloseEndpointFunction(IMessageSession *,unsigned __int64),0>::reset(
    (char *)this + 680,
    0LL);
  wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)this + 84);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 83);
  std::unique_ptr<ControllerDetector>::~unique_ptr<ControllerDetector>((_QWORD *)this + 82);
  wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)this + 81);
  CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::~CPbPreallocArray<CServiceModule::SessionDelayHandles,10>(
    (_QWORD *)this + 50,
    v3);
  CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>((_QWORD *)this + 38, v4);
  CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>((_QWORD *)this + 26, v5);
}
