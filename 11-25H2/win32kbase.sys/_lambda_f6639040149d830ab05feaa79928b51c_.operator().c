/*
 * XREFs of _lambda_f6639040149d830ab05feaa79928b51c_::operator()
 * Callers:
 *     _lambda_228c94f87b50664141beb087d74bed1f_::operator()
 *     W32AttachToEverySessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 *     W32AttachToProcessAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?TraceEnvironment@CPTPProcessor@@SAXXZ
 */

__int64 lambda_f6639040149d830ab05feaa79928b51c_::operator()()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  _BYTE v6[200]; // [rsp+20h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v6);
  CPTPProcessor::TraceEnvironment(v1, v0);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v6, v2, v3, v4);
  return 0LL;
}
