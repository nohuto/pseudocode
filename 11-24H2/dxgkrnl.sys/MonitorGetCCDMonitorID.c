/*
 * XREFs of ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 * Callers:
 *     ?_QueryMonitorIdStr@CCD_TOPOLOGY@@CAJAEBU_LUID@@IPEAGG1@Z
 *     ?DmmAppendCcdConnectedSetForAdapter@@YAJQEAXPEAU_UNICODE_STRING@@@Z
 *     ?DmmGetTargetIdFromCcdMonitorId@@YAJQEAXPEBU_UNICODE_STRING@@IPEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@3PEAE44@Z
 *     ?GetMonitorIdFromTargetId@DpiPersistence@@YAJIAEBU_LUID@@PEAVVIDPN_MGR@@GPEAG@Z
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ??4MONITOR_REF_ACCESSOR@@QEAAAEAV0@AEBV0@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?GetCCDMonitorID@DXGMONITOR@@UEBAJ_NKPEAG@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetCCDMonitorID(struct HDXGMONITOR__ *a1, int a2, unsigned __int16 *a3)
{
  struct HDXGMONITOR__ *v5; // rbx
  _ERESOURCE *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned int CCDMonitorID; // edi
  void *v11; // [rsp+20h] [rbp-40h] BYREF
  struct HDXGMONITOR__ *v12; // [rsp+28h] [rbp-38h]
  struct HDXGMONITOR__ *v13; // [rsp+30h] [rbp-30h]
  _QWORD v14[2]; // [rsp+38h] [rbp-28h] BYREF
  struct HDXGMONITOR__ *v15; // [rsp+48h] [rbp-18h]
  _QWORD v16[2]; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v5 = a1;
  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  v12 = 0LL;
  v11 = retaddr;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v11);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v11);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v11);
  v12 = v5;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v11);
  v6 = (_ERESOURCE *)((char *)v5 + 40);
  v13 = v5;
  MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)((char *)v5 + 40));
  v7 = 2LL;
  v14[0] = retaddr;
  v8 = 2LL;
  do
  {
    v14[1] = v5;
    --v8;
  }
  while ( v8 );
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v14);
  if ( *((_DWORD *)v5 + 70) != 1 && *((_QWORD *)v5 + 37) )
  {
    MONITOR_REF_ACCESSOR::operator=((MONITOR_REF_ACCESSOR *)&v11, (__int64)v5 + 288);
    v5 = v12;
  }
  MonitorLockableComponentBase<25>::_ReleaseLock(v6);
  v13 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v14);
  if ( v13 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v13 + 40));
  }
  if ( !v5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3541;
  }
  v15 = v5;
  if ( v5 )
  {
    MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)((char *)v5 + 40));
  }
  v16[0] = retaddr;
  do
  {
    v16[1] = v5;
    --v7;
  }
  while ( v7 );
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v16);
  CCDMonitorID = DXGMONITOR::GetCCDMonitorID((struct HDXGMONITOR__ *)((char *)v5 + 16), 1u, a2, a3);
  if ( v5 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v5 + 40));
    v15 = 0LL;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v16);
  if ( v15 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v15 + 40));
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v11);
  return CCDMonitorID;
}
