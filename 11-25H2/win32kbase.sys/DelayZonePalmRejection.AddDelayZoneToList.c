/*
 * XREFs of ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 * Callers:
 *     AddPalmRejectionDelayZone
 * Callees:
 *     ??0CEResourceLockExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@@Z
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?GetNewDelayZoneListIndex@DelayZonePalmRejection@@AEAAKXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall DelayZonePalmRejection::AddDelayZoneToList(
        PERESOURCE *this,
        void *a2,
        struct tagRECT *a3,
        void *a4,
        struct tagRECT *a5,
        int a6)
{
  unsigned int v10; // r14d
  __int64 v11; // rdx
  char v12; // di
  int v13; // ebx
  __int64 v14; // rbx
  char v15; // si
  __int64 UserSessionState; // rax
  PVOID v17; // rbp
  PVOID v18; // r14
  struct tagRECT *v19; // rax
  int v20; // eax
  unsigned int NewDelayZoneListIndex; // eax
  __int64 *v22; // rdx
  __int64 v23; // r8
  int v24; // ebp
  char v25; // bl
  __int64 v26; // rax
  DelayZoneTelemetry *v27; // rcx
  int v28; // edx
  PVOID v30[2]; // [rsp+50h] [rbp-48h] BYREF
  PERESOURCE *v31[2]; // [rsp+60h] [rbp-38h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+8h] BYREF

  CEResourceLockExclusiveIfNeeded::CEResourceLockExclusiveIfNeeded((CEResourceLockExclusiveIfNeeded *)v31, this + 14);
  v10 = 0;
  Object = 0LL;
  v30[0] = 0LL;
  v12 = 1;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 1) != 0 )
  {
    v13 = -1073741749;
    goto LABEL_9;
  }
  if ( a2 )
  {
    v13 = CompositionInputObject::ResolveHandle(a2, 1u, 1, (struct CompositionInputObject **)&Object);
    if ( v13 < 0 )
    {
      goto LABEL_9;
    }
  }
  if ( a4 )
  {
    v13 = CompositionInputObject::ResolveHandle(a4, 1u, 1, (struct CompositionInputObject **)v30);
    if ( v13 < 0 )
    {
      goto LABEL_9;
    }
  }
  v14 = Win32AllocPoolZInitImpl(256LL, 0x68uLL, 2053403477LL);
  if ( !v14 )
  {
    v13 = -1073741801;
LABEL_9:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v12 = 0;
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v12,
        v15,
        *(void **)(UserSessionState + 56728),
        2u,
        4u,
        0x18u,
        (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
        v13);
    }
    goto LABEL_34;
  }
  v17 = Object;
  if ( Object )
  {
    ObReferenceObjectByPointer(Object, 3u, ExCompositionObjectType, 0);
  }
  v18 = v30[0];
  if ( v30[0] )
  {
    ObReferenceObjectByPointer(v30[0], 3u, ExCompositionObjectType, 0);
  }
  v19 = a5;
  *(struct tagRECT *)(v14 + 24) = *a3;
  *(_QWORD *)(v14 + 72) = v17;
  *(struct tagRECT *)(v14 + 40) = *v19;
  *(_QWORD *)(v14 + 80) = v18;
  *(_QWORD *)(v14 + 16) = KeGetCurrentThread();
  if ( a6 )
  {
    v20 = *(_DWORD *)(*((_QWORD *)PtiCurrent() + 58) + 56LL);
  }
  else
  {
    v20 = 0;
  }
  *(_DWORD *)(v14 + 64) = v20;
  NewDelayZoneListIndex = DelayZonePalmRejection::GetNewDelayZoneListIndex((DelayZonePalmRejection *)this);
  *(_DWORD *)(v14 + 56) = NewDelayZoneListIndex;
  v10 = NewDelayZoneListIndex;
  *(_DWORD *)(v14 + 92) = 3;
  *(_DWORD *)(v14 + 88) = *((_DWORD *)this + 26);
  v22 = (__int64 *)(this + 9);
  *(_QWORD *)(v14 + 96) = 0LL;
  *(_BYTE *)(v14 + 60) = 0;
  v23 = (__int64)this[9];
  if ( *(PERESOURCE **)(v23 + 8) != this + 9 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v14 = v23;
  *(_QWORD *)(v14 + 8) = v22;
  *(_QWORD *)(v23 + 8) = v14;
  *v22 = v14;
  v24 = *((_DWORD *)this + 23) + 1;
  *((_DWORD *)this + 23) = v24;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v12 = 0;
  }
  v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v12,
      v25,
      *(void **)(v26 + 56728),
      4u,
      4u,
      0x17u,
      (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
      v10,
      v24);
  }
  v27 = (DelayZoneTelemetry *)this[15];
  if ( v27 )
  {
    v28 = *((_DWORD *)this + 1);
    *(struct tagRECT *)v30 = *a3;
    DelayZoneTelemetry::UpdateDelayZoneStateInfo(v27, v28, v23, 3, v30);
  }
LABEL_34:
  CInpLockGuardShared::~CInpLockGuardShared(v31);
  return v10;
}
