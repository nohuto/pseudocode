/*
 * XREFs of SystemSettings::DataModel::SetLocationSyncProc
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U?$default_delete@USetLocationSyncProcData@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z
 */

void __fastcall SystemSettings::DataModel::SetLocationSyncProc(PTP_CALLBACK_INSTANCE Instance, HWND Context)
{
  float v2; // xmm1_4
  float v3; // xmm0_4
  HWND v4; // [rsp+48h] [rbp+10h] BYREF

  if ( Context )
  {
    v2 = *((float *)Context + 1) - 5.0;
    v4 = Context;
    *((float *)Context + 1) = v2;
    v3 = *((float *)Context + 3) + 10.0;
    *((float *)Context + 3) = v3;
    SystemSettings::DataModel::ExecuteAdminFlowWait(
      *((SystemSettings::DataModel **)Context + 2),
      Context,
      (const unsigned __int16 *)(unsigned int)(int)*(float *)Context,
      (int)v2,
      (int)*((float *)Context + 2),
      (int)v3);
    std::unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>::~unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>((void **)&v4);
  }
}
