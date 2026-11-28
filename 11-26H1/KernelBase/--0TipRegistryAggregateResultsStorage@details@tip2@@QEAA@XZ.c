/*
 * XREFs of ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800A5CD8
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180109D10 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x18012E408 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180079818 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     CreateMutexExW @ 0x18007A980 (CreateMutexExW.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800A5C78 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800A5DF0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800A65D0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@XZ @ 0x18012258C (--0-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x180129FD4 (-_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ.c)
 */

tip2::details::TipRegistryAggregateResultsStorage *__fastcall tip2::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage(
        tip2::details::TipRegistryAggregateResultsStorage *this)
{
  _QWORD *v1; // r14
  wil::details *v3; // rbx
  HANDLE Mutex; // rax
  void *v5; // rdx
  __int64 v6; // r8
  _QWORD *v8; // rsi
  _QWORD v9[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details *v10; // [rsp+70h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  v1 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>((char *)this + 16);
  v3 = 0LL;
  v9[0] = 0LL;
  Mutex = CreateMutexExW(0LL, L"Microsoft.Windows.Health.TestInProduction.RegistryStore.AggregateResults", 0, 0x1F0001u);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    (wil::details **)this,
    Mutex);
  if ( *(_QWORD *)this )
  {
    v8 = _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
           (HANDLE *)this,
           &v10,
           v6,
           0xFFFFFFFF);
    if ( v9 != v8 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        v9,
        *v8);
      *v8 = 0LL;
      v3 = (wil::details *)v9[0];
    }
    if ( v10 )
      wil::details::ReleaseMutex(v10, v5);
  }
  if ( v1 != v9 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      v1,
      v3);
    v3 = 0LL;
  }
  if ( v3 )
    wil::details::ReleaseMutex(v3, v5);
  tip2::details::TipRegistryAggregateResultsStorage::_load(this);
  return this;
}
