/*
 * XREFs of ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801497B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::SetValue(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rax
  _RTL_CRITICAL_SECTION *v3; // rcx

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return CTimeZoneLogicSingleton::SetTimeZoneByDisplayName(v3, StringRawBuffer);
}
