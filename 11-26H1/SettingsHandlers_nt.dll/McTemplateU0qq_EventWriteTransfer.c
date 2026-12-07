/*
 * XREFs of McTemplateU0qq_EventWriteTransfer
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG __fastcall McTemplateU0qq_EventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+38h] [rbp-40h] BYREF
  int *v6; // [rsp+48h] [rbp-30h]
  __int64 v7; // [rsp+50h] [rbp-28h]
  int *v8; // [rsp+58h] [rbp-20h]
  __int64 v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+90h] [rbp+18h] BYREF

  v10 = a3;
  v7 = 4LL;
  v6 = &v10;
  v9 = 4LL;
  v4 = 0;
  v8 = &v4;
  return McGenEventWrite_EventWriteTransfer(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, a2, 0LL, 3u, &v5);
}
