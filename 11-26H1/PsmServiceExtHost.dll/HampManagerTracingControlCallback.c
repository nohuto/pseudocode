/*
 * XREFs of ?HampManagerTracingControlCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampManagerLogCaptureState@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall HampManagerTracingControlCallback(
        const struct _GUID *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        struct _EVENT_FILTER_DESCRIPTOR *a6,
        struct _HOST_ACTIVITY_MANAGER *a7)
{
  _BYTE v8[144]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(v8, 0, 0x88uLL);
  if ( a2 == 2 )
  {
    HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v8);
    HampManagerLogCaptureState((_RTL_SRWLOCK *)a7);
    CempLockTrackerClearForThread(HampLockTrackerId);
  }
}
