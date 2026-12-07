/*
 * XREFs of ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     IsLocationOnHelper_0
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this,
        bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(this) )
  {
    v7 = 0;
    v3 = IsLocationOnHelper_0((bool *)&v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        322LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\settime.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    *a2 = v7 != 0;
  }
  return 0LL;
}
