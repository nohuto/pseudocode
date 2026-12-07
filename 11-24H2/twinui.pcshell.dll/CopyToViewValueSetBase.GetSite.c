/*
 * XREFs of ?GetSite@CopyToViewValueSetBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CopyToViewValueSetBase::GetSite(CopyToViewValueSetBase *this, struct _GUID *a2, void **a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *((_QWORD *)this + 8);
  result = 0LL;
  if ( v3 )
  {
    return wil::details::agile_query_policy::query(v3, a2, (__int64 *)a3);
  }
  *a3 = 0LL;
  return result;
}
