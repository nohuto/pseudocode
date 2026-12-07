/*
 * XREFs of _xblib::singleton_with_factory_NexusPolicyManager_xblib::singleton_initialize_factory_NexusPolicyManager___::Instance_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 */

void __fastcall xblib::singleton_with_factory_NexusPolicyManager_xblib::singleton_initialize_factory_NexusPolicyManager___::Instance_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>(*(_QWORD *)(a2 + 56));
  }
}
