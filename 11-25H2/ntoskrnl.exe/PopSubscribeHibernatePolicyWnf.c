/*
 * XREFs of PopSubscribeHibernatePolicyWnf
 * Callers:
 *     PoInitHiberServices
 * Callees:
 *     ExSubscribeWnfStateChange
 */

__int64 PopSubscribeHibernatePolicyWnf()
{
  __int64 result; // rax

  if ( (int)ExSubscribeWnfStateChange(
              &PopHibernatePolicyWnfSubscription,
              &WNF_PO_HIBERNATE_POLICY_CHANGE,
              1,
              0,
              (__int64)PopWnfHibernatePolicyCallback,
              (__int64)&PopAllowHibernateReg) < 0 )
  {
    PopHibernatePolicyWnfSubscription = 0LL;
  }
  result = ExSubscribeWnfStateChange(
             &PopHibernateRevocationCheckWnfSubscription,
             &WNF_BOOT_BOOT_STL_ENFORCED,
             1,
             0,
             (__int64)PopWnfHibernateRevocationCheckCallback,
             0LL);
  if ( (int)result < 0 )
  {
    PopHibernateRevocationCheckWnfSubscription = 0LL;
  }
  return result;
}
