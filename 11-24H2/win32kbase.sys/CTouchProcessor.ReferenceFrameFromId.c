/*
 * XREFs of ?ReferenceFrameFromId@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@G@Z
 * Callers:
 *     ?xxxDownlevelInput@CPTPProcessor@@SAJGAEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     WPP_RECORDER_AND_TRACE_SF_
 */

const struct CPointerInputFrame *__fastcall CTouchProcessor::ReferenceFrameFromId(
        PERESOURCE *this,
        unsigned __int16 a2)
{
  char v4; // bl
  char v5; // dl
  char v6; // r8
  const struct CPointerInputFrame *v7; // rsi
  struct tagTHREADINFO *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 ThreadPointerHookData; // rcx
  __int64 v12; // rdx
  char v13; // dl
  struct CPointerMsgData *NonConstMsgData; // rax
  PERESOURCE *v16[8]; // [rsp+40h] [rbp-58h] BYREF

  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x12Du,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v16, this + 4, 0LL);
  v7 = 0LL;
  v8 = PtiCurrent();
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)v8 + 1224, a2, v9, v10);
  if ( (ThreadPointerHookData
     || (ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData(
                                            (CTouchProcessor *)this,
                                            (struct _LIST_ENTRY *)((char *)v8 + 1224),
                                            a2)) != 0)
    && (*(_DWORD *)(ThreadPointerHookData + 48) & 8) == 0 )
  {
    v12 = *(_QWORD *)(ThreadPointerHookData + 24);
    if ( v12 )
    {
      NonConstMsgData = CTouchProcessor::GetNonConstMsgData((CTouchProcessor *)ThreadPointerHookData, v12);
      if ( NonConstMsgData )
      {
        v7 = (const struct CPointerInputFrame *)CTouchProcessor::ReferenceFrame(
                                                  (__int64)this,
                                                  *((_DWORD *)NonConstMsgData + 7));
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v13 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x12Eu,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v16);
  return v7;
}
