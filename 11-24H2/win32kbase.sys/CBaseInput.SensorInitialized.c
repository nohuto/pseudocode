/*
 * XREFs of ?SensorInitialized@CBaseInput@@IEAA_NXZ
 * Callers:
 *     ?HandleRemoteLocalDeviceDetached@CBaseInput@@AEAAJXZ
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 * Callees:
 *     ?GetInfo@SensorLocality@CBaseInput@@QEBA?AW4SensorLocalityInfo@@XZ
 */

bool __fastcall CBaseInput::SensorInitialized(CBaseInput *this)
{
  return (unsigned int)CBaseInput::SensorLocality::GetInfo((__int64)this + 1312) != 0;
}
