/*
 * XREFs of _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerUserGlobalMutex@@QEAA@XZ
 */

void __fastcall CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CPerUserGlobalMutex::~CPerUserGlobalMutex((CPerUserGlobalMutex *)(a2 + 96));
}
