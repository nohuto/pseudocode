/*
 * XREFs of ?Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePK::Invoke(
        SystemSettings::DataModel::CActivationChangePK *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx

  v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (const WCHAR *)&stru_1802FBE60, a3);
  WinSqmSetDWORD(0LL, 10228LL, v3);
  return v3;
}
