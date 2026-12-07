/*
 * XREFs of ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 * Callers:
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     RIMAbIsDeviceArbitrationEnabled
 *     WPP_RECORDER_AND_TRACE_SF_
 */

unsigned __int8 __fastcall CTouchProcessor::ProcessDelayZonePalmRejection(
        CTouchProcessor *this,
        struct CPointerInputFrame *a2,
        __int64 a3)
{
  struct CPointerInputFrame *v3; // rsi
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // bl
  unsigned __int8 v7; // bp
  struct DelayZonePalmRejection *Instance; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  DelayZonePalmRejection *v12; // rdi
  bool v13; // zf
  char v14; // al
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // dl
  char v19; // di
  char v20; // si
  __int64 UserSessionState; // rax
  _QWORD v22[4]; // [rsp+40h] [rbp-48h] BYREF
  char v23; // [rsp+60h] [rbp-28h]
  PERESOURCE *v24; // [rsp+68h] [rbp-20h]

  v3 = a2;
  v5 = WPP_GLOBAL_Control;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( (_BYTE)a2 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v7 = 1;
  Instance = DelayZonePalmRejection::GetInstance((__int64)v5, (__int64)a2, a3);
  v12 = Instance;
  if ( Instance )
  {
    if ( !*((_DWORD *)Instance + 24) || (v13 = !RIMAbIsDeviceArbitrationEnabled(v10, v9, v11), v14 = 1, v13) )
    {
      v14 = 0;
    }
    if ( v14 )
    {
      v22[0] = 0LL;
      v24 = (PERESOURCE *)((char *)this + 32);
      v23 = 0;
      CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v22, v9, v11);
      ExReleaseResourceAndLeaveCriticalRegion(*v24);
      v7 = DelayZonePalmRejection::ProcessInput(v12, (signed __int64)v3, v15, v16);
      ExEnterCriticalRegionAndAcquireResourceExclusive(*v24);
      CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v22);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v19 = 0;
    }
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(UserSessionState + 56728),
        2u,
        4u,
        0x1Fu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v17 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v17 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v17,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x20u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  return v7;
}
