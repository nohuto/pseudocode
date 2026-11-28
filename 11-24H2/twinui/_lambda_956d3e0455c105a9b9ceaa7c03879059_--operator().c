/*
 * XREFs of _lambda_956d3e0455c105a9b9ceaa7c03879059_::operator() @ 0x18006BC78
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_956d3e0455c105a9b9ceaa7c03879059___::Run @ 0x180235880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_956d3e0455c105a9b9ceaa7c03879059___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18006C1A8 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 */

__int64 lambda_956d3e0455c105a9b9ceaa7c03879059_::operator()()
{
  unsigned int v0; // eax
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = InputDialUtilityHelpers::DeleteCustomFontFileCache();
  if ( v0 != -2147024894 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x49,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v0);
  v1 = RtlPublishWnfStateData(WNF_SHEL_RADIALCONTROLLER_EXPERIENCE_RESTART, 0LL, 0LL, 0, 0LL);
  v2 = v1 | 0x10000000;
  if ( v1 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0x4Cu,
      "WNF Fired when the Experience for the Input Dial restarts");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v2);
    return v2;
  }
}
