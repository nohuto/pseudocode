/*
 * XREFs of ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D3640
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18025A8DC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::SetValue(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        HSTRING a2)
{
  MicrosoftTelemetryAssertTriggeredNoArgs(this, a2);
  return 0LL;
}
