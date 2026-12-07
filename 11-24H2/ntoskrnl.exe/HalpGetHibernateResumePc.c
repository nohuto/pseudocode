/*
 * XREFs of HalpGetHibernateResumePc
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     <none>
 */

__int64 (__fastcall *HalpGetHibernateResumePc())()
{
  return HalpSecureResumePoint;
}
