/*
 * XREFs of CrmpInProcActivityStop
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvActivityStop
 */

__int64 __fastcall CrmpInProcActivityStop(__int64 a1, _RTL_SRWLOCK *a2)
{
  CrmSrvActivityStop(a1, a2);
  return 0LL;
}
