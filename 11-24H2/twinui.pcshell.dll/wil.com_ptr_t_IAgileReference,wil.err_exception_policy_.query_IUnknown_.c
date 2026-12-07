/*
 * XREFs of ??$query@UIUnknown@@@?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@1@XZ
 * Callers:
 *     ?EnsureExperienceManager@FallbackFlyoutView@@AEAA?AV?$com_ptr_t@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callees:
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 *__fastcall wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::query<IUnknown>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  *a2 = 0LL;
  v4 = wil::details::agile_query_policy::query(v2, &GUID_00000000_0000_0000_c000_000000000046, a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
      (const char *)(unsigned int)v4,
      v6);
  }
  return a2;
}
