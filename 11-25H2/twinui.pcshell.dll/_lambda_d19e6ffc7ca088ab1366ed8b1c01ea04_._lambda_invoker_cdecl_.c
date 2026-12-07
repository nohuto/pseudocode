/*
 * XREFs of _lambda_d19e6ffc7ca088ab1366ed8b1c01ea04_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@?$weak_ptr@UNexusPolicyManager@@@std@@QEBA?AV?$shared_ptr@UNexusPolicyManager@@@2@XZ
 *     ?OnGamingFullScreenExperienceChanged@NexusPolicyManager@@AEAAXXZ
 *     __security_check_cookie
 */

void lambda_d19e6ffc7ca088ab1366ed8b1c01ea04_::_lambda_invoker_cdecl_()
{
  std::_Ref_count_base *v0[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)v0 = 0LL;
  std::weak_ptr<NexusPolicyManager>::lock((__int64)&NexusPolicyManager::s_weakThis, v0);
  if ( v0[0] )
  {
    NexusPolicyManager::OnGamingFullScreenExperienceChanged(v0[0]);
  }
  if ( v0[1] )
  {
    std::_Ref_count_base::_Decref(v0[1]);
  }
}
