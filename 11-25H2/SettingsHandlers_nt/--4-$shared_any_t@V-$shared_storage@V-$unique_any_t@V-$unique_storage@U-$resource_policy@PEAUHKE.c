/*
 * XREFs of ??4?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18014718C
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_415a0ab3f8c8d740b39234a346cbe91e_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801491D0 (-Run@-$functor_wrapper_other@AEAV_lambda_415a0ab3f8c8d740b39234a346cbe91e_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_5207998e4e1258ac9c64bfd9c818cea9_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x18023E570 (-Run@-$functor_wrapper_other@AEAV_lambda_5207998e4e1258ac9c64bfd9c818cea9_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_85b40788293319a8a0add96f702bc82f_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x18023E6C0 (-Run@-$functor_wrapper_other@AEAV_lambda_85b40788293319a8a0add96f702bc82f_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_428b5cbcaa44c121df63c501bea78913_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1802445C0 (-Run@-$functor_wrapper_other@AEAV_lambda_428b5cbcaa44c121df63c501bea78913_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_7dd8fc436badd1e71d06eaea8476f8b1_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x18026B5D0 (-Run@-$functor_wrapper_other@AEAV_lambda_7dd8fc436badd1e71d06eaea8476f8b1_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_eec43111e0d26f881b0fe72d9f7ffcfd_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x18026B620 (-Run@-$functor_wrapper_other@AEAV_lambda_eec43111e0d26f881b0fe72d9f7ffcfd_@@V-$task@Vcloud_store.c)
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z @ 0x1802AB968 (--4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x1802AE6FC (-RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@.c)
 *     ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z @ 0x1802AE818 (-RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z.c)
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z @ 0x1802AE944 (-RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z.c)
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x1802AFE20 (-RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005AC70 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 */

__int64 *__fastcall wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  if ( a1 != a2 )
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      a1,
      a2);
  return a1;
}
