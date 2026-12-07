/*
 * XREFs of ??$try_get_value@_K@reg@wil@@YA?AV?$optional@_K@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?AuditWebSearchExtensions@UndockedSearchAppExperienceManager@@CAXXZ
 *     _anonymous_namespace_::GetConfigurationValue___int64_
 *     _anonymous_namespace_::GetConfigurationValue_unsigned___int64_
 * Callees:
 *     ??$try_get_value@_K@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@_K@std@@PEBG0K@Z
 */

__int64 __fastcall wil::reg::try_get_value<unsigned __int64>(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  wil::reg::reg_view_details *v6; // [rsp+20h] [rbp-18h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a2;
  LODWORD(v6) = 64;
  wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned __int64>(
    (__int64)&v7,
    a1,
    a3,
    a4,
    v6);
  return a1;
}
