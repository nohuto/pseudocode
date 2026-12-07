/*
 * XREFs of _CWaitForApplications::AddWaitHandle_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ
 */

void __fastcall CWaitForApplications::AddWaitHandle_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)(a2 + 32));
}
