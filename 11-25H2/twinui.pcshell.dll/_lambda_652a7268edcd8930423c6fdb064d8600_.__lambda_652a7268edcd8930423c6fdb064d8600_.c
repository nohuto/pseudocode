/*
 * XREFs of _lambda_652a7268edcd8930423c6fdb064d8600_::__lambda_652a7268edcd8930423c6fdb064d8600_
 * Callers:
 *     ?SessionCreated@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXPEBGPEAUIAudioSessionControl@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600___::_CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600___
 * Callees:
 *     ??1?$com_ptr_t@UIActiveZBandNotificationForMonitorService@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall lambda_652a7268edcd8930423c6fdb064d8600_::__lambda_652a7268edcd8930423c6fdb064d8600_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>((__int64 *)(a1 + 48));
  std::wstring::_Tidy_deallocate((void **)(a1 + 16));
  v2 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
