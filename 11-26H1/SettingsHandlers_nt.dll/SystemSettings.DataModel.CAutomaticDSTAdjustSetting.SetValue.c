/*
 * XREFs of ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z
 */

__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::SetValue(
        _RTL_CRITICAL_SECTION *this,
        bool a2)
{
  __int64 result; // rax

  result = CTimeZoneLogicSingleton::SetAutomaticDSTAdjust(this, a2);
  if ( (int)result >= 0 )
  {
    LOBYTE(this[6].LockCount) = a2;
  }
  return result;
}
