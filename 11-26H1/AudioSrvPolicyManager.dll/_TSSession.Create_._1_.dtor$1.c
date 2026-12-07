/*
 * XREFs of _TSSession::Create_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@QEAA@XZ
 */

void __fastcall TSSession::Create_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<TSSession>::~unique_ptr<TSSession>((TSSession **)(a2 + 64));
}
