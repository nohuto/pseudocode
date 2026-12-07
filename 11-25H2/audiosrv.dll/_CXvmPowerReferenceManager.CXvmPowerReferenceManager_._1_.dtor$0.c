/*
 * XREFs of _CXvmPowerReferenceManager::CXvmPowerReferenceManager_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1mutex@std@@QEAA@XZ
 */

void __fastcall CXvmPowerReferenceManager::CXvmPowerReferenceManager_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::mutex::~mutex((_Mtx_t)(*(_QWORD *)(a2 + 48) + 40LL));
}
