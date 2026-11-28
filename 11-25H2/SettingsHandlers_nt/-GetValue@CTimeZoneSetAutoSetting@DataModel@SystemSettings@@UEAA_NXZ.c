/*
 * XREFs of ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18014C090
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x18014C250 (-Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     IsLocationOnHelper_0 @ 0x18014C350 (IsLocationOnHelper_0.c)
 */

bool __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::GetValue(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(this) )
  {
    LOBYTE(v3) = 0;
    if ( (int)IsLocationOnHelper_0(&v3) >= 0 )
    {
      if ( (_BYTE)v3 )
      {
        v3 = 0;
        if ( (int)IsTimeZoneAutoUpdateEnabled(&v3) >= 0 )
          return v3 != 0;
      }
    }
  }
  return v1;
}
