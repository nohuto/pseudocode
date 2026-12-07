/*
 * XREFs of ?RemoveDelayZoneFromList@DelayZonePalmRejection@@QEAA_NK@Z
 * Callers:
 *     NtUserDestroyPalmRejectionDelayZone
 * Callees:
 *     ??0CEResourceLockExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@@Z
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?RemoveDelayZoneFromListInternal@DelayZonePalmRejection@@AEAA_NPEAPEAUCPalmRejectZoneInfo@@@Z
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall DelayZonePalmRejection::RemoveDelayZoneFromList(PERESOURCE *this, int a2)
{
  __int64 v4; // rdx
  PERESOURCE i; // rbx
  char v6; // bl
  char v8; // si
  char v9; // bp
  __int64 UserSessionState; // rax
  __int128 v11; // xmm6
  __int64 v12; // r8
  DelayZoneTelemetry *v13; // rcx
  int v14; // edx
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  PERESOURCE *v16[2]; // [rsp+50h] [rbp-28h] BYREF
  struct CPalmRejectZoneInfo *v17; // [rsp+80h] [rbp+8h] BYREF

  CEResourceLockExclusiveIfNeeded::CEResourceLockExclusiveIfNeeded((CEResourceLockExclusiveIfNeeded *)v16, this + 14);
  for ( i = this[9]; ; i = (PERESOURCE)i->SystemResourcesList.Flink )
  {
    if ( i == (PERESOURCE)(this + 9) )
    {
      goto LABEL_5;
    }
    if ( i->OwnerEntry.EntryCounts.Value == a2 )
    {
      break;
    }
  }
  v17 = (struct CPalmRejectZoneInfo *)i;
  if ( !i || (struct _KTHREAD *)i->OwnerTable != KeGetCurrentThread() )
  {
LABEL_5:
    v6 = 0;
    goto LABEL_6;
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56728),
      4u,
      4u,
      0x1Bu,
      (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids);
  }
  v11 = *(_OWORD *)&i->ActiveCount;
  v6 = DelayZonePalmRejection::RemoveDelayZoneFromListInternal(this, &v17);
  if ( v6 )
  {
    v13 = (DelayZoneTelemetry *)this[15];
    if ( v13 )
    {
      v14 = *((_DWORD *)this + 1);
      v15 = v11;
      DelayZoneTelemetry::UpdateDelayZoneStateInfo(v13, v14, v12, 4, &v15);
    }
  }
LABEL_6:
  CInpLockGuardShared::~CInpLockGuardShared(v16);
  return v6;
}
