/*
 * XREFs of ?MonitorGetPreferredScaleFactor@@YAJPEAXIPEAI@Z
 * Callers:
 *     ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetPreferredScaleFactor(__int64 a1, unsigned int a2, unsigned int *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 || a2 == -1 )
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6770;
  }
  else
  {
    MONITOR_MGR::AcquireMonitorShared(&v8, a1, a2, 1);
    v4 = v8;
    if ( v8 )
    {
      v6 = *(_DWORD *)(v8 + 468);
      if ( !v6 )
      {
        v6 = *(_DWORD *)(v8 + 464);
      }
      *a3 = v6;
      v5 = v6 == 0 ? 0xC0000001 : 0;
      if ( v4 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v4 + 40));
        v8 = 0LL;
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v9);
      if ( v8 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v8 + 40));
      }
    }
    else
    {
      v5 = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 6776;
      CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v8);
    }
  }
  return v5;
}
