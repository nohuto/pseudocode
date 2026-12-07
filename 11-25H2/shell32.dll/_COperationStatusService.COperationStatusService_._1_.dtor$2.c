/*
 * XREFs of _COperationStatusService::COperationStatusService_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ
 */

void __fastcall COperationStatusService::COperationStatusService_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)(*(_QWORD *)(a2 + 48) + 88LL));
}
