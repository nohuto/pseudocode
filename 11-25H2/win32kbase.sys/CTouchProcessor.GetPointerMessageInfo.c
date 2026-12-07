/*
 * XREFs of ?GetPointerMessageInfo@CTouchProcessor@@QEAAH_KHPEAPEAUHWND__@@PEAH2PEAKPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerMessageInfo(
        PERESOURCE *this,
        void *a2,
        int a3,
        HWND *a4,
        int *a5,
        int *a6,
        unsigned int *a7,
        unsigned int *a8)
{
  unsigned int v11; // ebx
  char v12; // di
  char v13; // dl
  char v14; // r8
  int v15; // r15d
  CTouchProcessor *v16; // rcx
  struct CPointerMsgData *NonConstMsgData; // rbp
  char v18; // dl
  struct CPointerCaptureData *PointerCaptureData; // rax
  CInputDest *v20; // r14
  struct CInputDest *PointerCaptureInt; // rax
  _QWORD *v22; // rax
  __int64 v23; // r13
  char v24; // dl
  __int64 v25; // rsi
  HWND WindowHandle; // rax
  char v27; // dl
  char v28; // r8
  PERESOURCE *v30[15]; // [rsp+40h] [rbp-78h] BYREF
  int v31; // [rsp+C0h] [rbp+8h] BYREF
  HWND *v32; // [rsp+D8h] [rbp+20h]

  v32 = a4;
  v11 = 0;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x62u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v31 = 0;
  v15 = 0;
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v30, this + 4, a2);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v16, (__int64)a2);
  if ( NonConstMsgData )
  {
    PointerCaptureData = CTouchProcessor::GetPointerCaptureData(this, (__int64)a2);
    if ( PointerCaptureData )
    {
      PointerCaptureInt = CTouchProcessor::GetPointerCaptureInt(
                            this,
                            (struct CPointerCaptureData *)((char *)PointerCaptureData + (a3 != 0 ? 168LL : 32LL)),
                            &v31);
      v15 = v31;
      v20 = PointerCaptureInt;
    }
    else
    {
      v20 = 0LL;
    }
    v22 = CTouchProcessor::ReferenceFrame((__int64)this, *((_DWORD *)NonConstMsgData + 7));
    v23 = (__int64)v22;
    if ( v22 )
    {
      if ( *((_DWORD *)NonConstMsgData + 8) >= *((_DWORD *)v22 + 12) )
      {
        v31 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4484);
      }
      v25 = *(_QWORD *)(v23 + 240) + 520LL * *((unsigned int *)NonConstMsgData + 8);
      if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v25) )
      {
        v31 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4486);
      }
      if ( *((_WORD *)NonConstMsgData + 8) != *(_WORD *)(v25 + 172) )
      {
        v31 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4487);
      }
      if ( v20 )
      {
        WindowHandle = CInputDest::GetWindowHandle(v20);
        *v32 = WindowHandle;
      }
      else
      {
        *v32 = *(HWND *)(v25 + 192);
        v15 = *(_DWORD *)(v25 + 144);
      }
      if ( a5 )
      {
        *a5 = v20 != 0LL;
      }
      if ( a6 )
      {
        *a6 = v15;
      }
      if ( a7 )
      {
        *a7 = *(_DWORD *)(v25 + 168);
      }
      if ( a8 )
      {
        *a8 = *(_DWORD *)(v25 + 180);
      }
      CTouchProcessor::UnreferenceFrame(this, v23);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v28 = 0;
      }
      if ( v27 || v28 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x65u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      v11 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v24 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( v24 || v12 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v12,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x64u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( v18 || v12 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v12,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x63u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v30);
  return v11;
}
