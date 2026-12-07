/*
 * XREFs of wil::details::functor_wrapper_void__lambda_0f405e3609caf8252d95cd39c4715fe5__&_::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLaunchPositionForPeoplePane@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     IsPeoplePane
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_0f405e3609caf8252d95cd39c4715fe5____::Run(__int64 a1)
{
  __int64 v1; // rbx
  int LaunchPositionForPeoplePane; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  if ( IsPeoplePane(**(__int64 ***)v1) )
  {
    LaunchPositionForPeoplePane = CDesktopPositioner::_GetLaunchPositionForPeoplePane(
                                    *(CDesktopPositioner **)(v1 + 8),
                                    **(__int64 (__fastcall *****)(ApplicationViewHelpers *, GUID *, __int64 *))v1,
                                    **(struct IApplicationViewPosition ****)(v1 + 16));
    if ( LaunchPositionForPeoplePane < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1982LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)LaunchPositionForPeoplePane);
    }
  }
  return 0LL;
}
