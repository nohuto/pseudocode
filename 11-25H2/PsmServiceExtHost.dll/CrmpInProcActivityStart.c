/*
 * XREFs of CrmpInProcActivityStart
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvActivityStart
 */

// attributes: thunk
__int64 __fastcall CrmpInProcActivityStart(__int64 a1, _RTL_SRWLOCK *a2, const wchar_t *a3, __int64 a4, int a5)
{
  return CrmSrvActivityStart(a1, a2, a3, a4, a5);
}
