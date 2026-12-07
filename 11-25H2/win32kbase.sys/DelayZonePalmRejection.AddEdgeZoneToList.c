/*
 * XREFs of ?AddEdgeZoneToList@DelayZonePalmRejection@@QEAAKPEAXKUtagRECT@@@Z
 * Callers:
 *     AddEdgePalmRejectionZone
 * Callees:
 *     ?GetNewDelayZoneListIndex@DelayZonePalmRejection@@AEAAKXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall DelayZonePalmRejection::AddEdgeZoneToList(PERESOURCE *this, void *a2, int a3, struct tagRECT *a4)
{
  PERESOURCE *v4; // rbx
  bool IsLockedShared; // di
  char v10; // si
  __int64 v11; // rax
  unsigned int NewDelayZoneListIndex; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // r14d
  _QWORD *v16; // rax
  PERESOURCE v17; // rcx
  int v18; // r15d
  char v19; // bp
  __int64 UserSessionState; // rax

  v4 = this + 14;
  IsLockedShared = tagDomLock::IsLockedShared(this + 14);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceExclusive(*v4);
  }
  v10 = 1;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 1) != 0
    || (v11 = Win32AllocPoolZInitImpl(256LL, 0x68uLL, 2053403477LL)) == 0 )
  {
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v4);
    }
    return 0LL;
  }
  else
  {
    *(struct tagRECT *)(v11 + 24) = *a4;
    *(_QWORD *)(v11 + 72) = 0LL;
    *(_OWORD *)(v11 + 40) = 0LL;
    *(_QWORD *)(v11 + 80) = 0LL;
    *(_QWORD *)(v11 + 16) = KeGetCurrentThread();
    *(_DWORD *)(v11 + 64) = 0;
    NewDelayZoneListIndex = DelayZonePalmRejection::GetNewDelayZoneListIndex((DelayZonePalmRejection *)this);
    *(_DWORD *)(v14 + 56) = NewDelayZoneListIndex;
    v15 = NewDelayZoneListIndex;
    v16 = this + 9;
    *(_DWORD *)(v14 + 92) = a3;
    *(_DWORD *)(v14 + 88) = 0;
    *(_QWORD *)(v14 + 96) = a2;
    *(_BYTE *)(v14 + 60) = 1;
    v17 = this[9];
    if ( (PERESOURCE *)v17->SystemResourcesList.Blink != this + 9 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v14 = v17;
    *(_QWORD *)(v14 + 8) = v16;
    v17->SystemResourcesList.Blink = (_LIST_ENTRY *)v14;
    *v16 = v14;
    v18 = *((_DWORD *)this + 23) + 1;
    *((_DWORD *)this + 23) = v18;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v19,
        *(void **)(UserSessionState + 56728),
        4u,
        4u,
        0x19u,
        (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
        v15,
        v18);
    }
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v4);
    }
    return v15;
  }
}
