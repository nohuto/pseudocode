/*
 * XREFs of ?ResetValueQueried@?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXXZ @ 0x180203EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::ResetValueQueried(
        __int64 a1)
{
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 216), 0);
}
