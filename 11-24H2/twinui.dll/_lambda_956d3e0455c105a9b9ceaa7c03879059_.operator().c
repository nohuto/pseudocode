/*
 * XREFs of _lambda_956d3e0455c105a9b9ceaa7c03879059_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_956d3e0455c105a9b9ceaa7c03879059___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 lambda_956d3e0455c105a9b9ceaa7c03879059_::operator()()
{
  unsigned int v0; // eax
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = InputDialUtilityHelpers::DeleteCustomFontFileCache();
  if ( v0 != -2147024894 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v0);
  }
  v1 = RtlPublishWnfStateData(WNF_SHEL_RADIALCONTROLLER_EXPERIENCE_RESTART, 0LL, 0LL, 0, 0LL);
  v2 = v1 | 0x10000000;
  if ( v1 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      76,
      "WNF Fired when the Experience for the Input Dial restarts");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      75LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v2);
    return v2;
  }
}
