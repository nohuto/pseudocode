/*
 * XREFs of __lambda_202d7a74e62ac920877a732861f560d9_::operator()_::_1_::catch$23
 * Callers:
 *     <none>
 * Callees:
 *     ??$DockedStartController_CallbackRegistrationFailed@AEAY09$$CBGAEAJ@StartExperienceManagerLogging@@SAXAEAY09$$CBGAEAJ@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall _lambda_202d7a74e62ac920877a732861f560d9_::operator()_::_1_::catch_23(wil *a1, __int64 a2)
{
  __int64 v3; // rcx

  *(_DWORD *)(a2 + 128) = wil::ResultFromCaughtException(a1);
  StartExperienceManagerLogging::DockedStartController_CallbackRegistrationFailed<unsigned short const (&)[10],long &>(
    v3,
    (_DWORD *)(a2 + 128));
  return 0LL;
}
