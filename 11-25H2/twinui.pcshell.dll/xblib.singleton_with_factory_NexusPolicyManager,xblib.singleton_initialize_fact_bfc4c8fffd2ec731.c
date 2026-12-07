/*
 * XREFs of ?Instance@?$singleton_with_factory@UNexusPolicyManager@@U?$singleton_initialize_factory@UNexusPolicyManager@@@xblib@@@xblib@@SA?AV?$shared_ptr@UNexusPolicyManager@@@std@@XZ
 * Callers:
 *     ?ShellReadyCallback@GamingOverlayExperienceManager@@AEAAXXZ
 * Callees:
 *     ??$?4UNexusPolicyManager@@$0A@@?$weak_ptr@UNexusPolicyManager@@@std@@QEAAAEAV01@AEBV?$shared_ptr@UNexusPolicyManager@@@1@@Z
 *     ??$make_shared@UNexusPolicyManager@@$$V@std@@YA?AV?$shared_ptr@UNexusPolicyManager@@@0@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?lock@?$weak_ptr@UNexusPolicyManager@@@std@@QEBA?AV?$shared_ptr@UNexusPolicyManager@@@2@XZ
 *     ?SingletonInitialize@NexusPolicyManager@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall xblib::singleton_with_factory<NexusPolicyManager,xblib::singleton_initialize_factory<NexusPolicyManager>>::Instance(
        __int64 *a1)
{
  std::_Ref_count_base *v3[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v4; // [rsp+38h] [rbp-18h]
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp-10h] BYREF

  v4 = a1;
  v5 = 0LL;
  wil::AcquireSRWLockExclusive(
    &v5,
    &xblib::singleton_with_factory<NexusPolicyManager,xblib::singleton_initialize_factory<NexusPolicyManager>>::s_lock);
  *(_OWORD *)a1 = 0LL;
  std::weak_ptr<NexusPolicyManager>::lock(
    (__int64)&xblib::singleton_with_factory<NexusPolicyManager,xblib::singleton_initialize_factory<NexusPolicyManager>>::s_instance,
    a1);
  if ( !*a1 )
  {
    *(_OWORD *)v3 = 0LL;
    std::make_shared<NexusPolicyManager,>((__int64)v3);
    NexusPolicyManager::SingletonInitialize(v3[0]);
    std::shared_ptr<KBViewInfo>::operator=(a1, (__int64 *)v3);
    if ( v3[1] )
    {
      std::_Ref_count_base::_Decref(v3[1]);
    }
    std::weak_ptr<NexusPolicyManager>::operator=<NexusPolicyManager,0>(
      &xblib::singleton_with_factory<NexusPolicyManager,xblib::singleton_initialize_factory<NexusPolicyManager>>::s_instance,
      a1);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
  return a1;
}
