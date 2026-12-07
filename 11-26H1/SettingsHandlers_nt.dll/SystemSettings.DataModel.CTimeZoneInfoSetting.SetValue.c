/*
 * XREFs of ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::SetValue(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // rax
  _RTL_CRITICAL_SECTION *v3; // rcx

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return CTimeZoneLogicSingleton::SetTimeZoneByDisplayName(v3, StringRawBuffer);
}
