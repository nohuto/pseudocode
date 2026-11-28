/*
 * XREFs of ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005B0BC
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x18005E630 (-Run@-$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x18005E740 (-Run@-$functor_wrapper_other@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@V-$cloud_store_data@.c)
 *     ??4?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EB0E0 (--4-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_42800cc36091621c068631de57632a88_::operator() @ 0x18017CCFC (_lambda_42800cc36091621c068631de57632a88_--operator().c)
 *     _lambda_487a4f35ef6fca5ffe54588b212d5cb7_::operator() @ 0x18018A42C (_lambda_487a4f35ef6fca5ffe54588b212d5cb7_--operator().c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_57a584d8df8f71708098932ff2c515d8_@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801E6100 (-Run@-$functor_wrapper_other@AEAV_lambda_57a584d8df8f71708098932ff2c515d8_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_f475444afc59e214c822838b4c842987_@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801E6200 (-Run@-$functor_wrapper_other@AEAV_lambda_f475444afc59e214c822838b4c842987_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2a67b745f276bd0d6515a781c8ec45fb_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801EC040 (-Run@-$functor_wrapper_other@AEAV_lambda_2a67b745f276bd0d6515a781c8ec45fb_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2a612656ae7d72389a5d6b12efbb124f_@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180213E20 (-Run@-$functor_wrapper_other@AEAV_lambda_2a612656ae7d72389a5d6b12efbb124f_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180213FC0 (-Run@-$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V-$cloud_store_data@.c)
 *     ??$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIUserWatcher@System@Windows@@P8345@EAAJPEAU?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@5@PEAUEventRegistrationToken@@@ZP8345@EAAJU8@@ZPEAU675@@details@wil@@YA?AV?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@1@PEAUIUserWatcher@System@Windows@@P8345@EAAJPEAU?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@5@PEAUEventRegistrationToken@@@ZP8345@EAAJU8@@Z1@Z @ 0x180255CBC (--$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIUserWatcher@System@Windows@@P8345@.c)
 *     ??4?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180256024 (--4-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}
