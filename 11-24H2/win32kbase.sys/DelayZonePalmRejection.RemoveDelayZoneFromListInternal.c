/*
 * XREFs of ?RemoveDelayZoneFromListInternal@DelayZonePalmRejection@@AEAA_NPEAPEAUCPalmRejectZoneInfo@@@Z
 * Callers:
 *     ?CleanUpDelayZonesOnThreadExit@DelayZonePalmRejection@@QEAAXQEAUtagTHREADINFO@@@Z
 *     ?RemoveDelayZoneFromList@DelayZonePalmRejection@@QEAA_NK@Z
 *     ?RemoveEdgeZonesForDevice@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

char __fastcall DelayZonePalmRejection::RemoveDelayZoneFromListInternal(
        PERESOURCE *this,
        struct CPalmRejectZoneInfo **a2)
{
  PERESOURCE *v2; // rdi
  bool IsLockedShared; // si
  void *v6; // rcx
  void *v7; // rcx
  char *v8; // rcx
  __int64 v9; // rdx
  char **v10; // rax
  __int64 v11; // rdx
  int v12; // r14d
  char v13; // bl
  char v14; // bp
  __int64 UserSessionState; // rax

  v2 = this + 14;
  IsLockedShared = tagDomLock::IsLockedShared(this + 14);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceExclusive(*v2);
  }
  if ( a2 && *a2 )
  {
    v6 = (void *)*((_QWORD *)*a2 + 9);
    if ( v6 )
    {
      ObfDereferenceObject(v6);
    }
    v7 = (void *)*((_QWORD *)*a2 + 10);
    if ( v7 )
    {
      ObfDereferenceObject(v7);
    }
    v8 = (char *)*a2;
    v9 = *(_QWORD *)*a2;
    if ( *(struct CPalmRejectZoneInfo **)(v9 + 8) != *a2 || (v10 = (char **)*((_QWORD *)v8 + 1), *v10 != v8) )
    {
      __fastfail(3u);
    }
    *v10 = (char *)v9;
    *(_QWORD *)(v9 + 8) = v10;
    GreDeleteFastMutex(v8);
    v12 = *((_DWORD *)this + 23) - 1;
    *((_DWORD *)this + 23) = v12;
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 56728),
        4u,
        4u,
        0x1Au,
        (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
        v12);
    }
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v2);
    }
    return 1;
  }
  else
  {
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v2);
    }
    return 0;
  }
}
