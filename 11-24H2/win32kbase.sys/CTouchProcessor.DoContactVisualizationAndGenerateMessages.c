/*
 * XREFs of ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 * Callers:
 *     ?ProcessInjectedInput@CTouchProcessor@@QEAAXPEAX0_NK1@Z
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ?DoContactVisualization@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAXH@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?GetNextFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@PEAU_LIST_ENTRY@@@Z
 *     ?HandleDesktopEdgy@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@H@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ProcessPointerInfoNodeEnterLeave@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@K@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?RemoveUndispatchedFrameFromThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ApiSetEditionEdgyEnabled
 *     ApiSetEditionEdgyProcessInput
 *     ApiSetEditionEdgyResetCurrentFrame
 *     IsTouchpadDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::DoContactVisualizationAndGenerateMessages(
        CTouchProcessor *this,
        const struct RIMCOMPLETEFRAME *a2,
        const struct CPointerInputFrame *a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7)
{
  char v10; // di
  char v11; // dl
  char v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  CTouchProcessor *v17; // rcx
  CTouchProcessor *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // ebx
  struct CPointerInputFrame *v23; // rdx
  CTouchProcessor *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  struct CPointerInputFrame *v28; // r14
  _LIST_ENTRY **NextFrame; // rbx
  unsigned int MessagesCore; // ebx
  char v31; // dl
  PERESOURCE *v32[4]; // [rsp+40h] [rbp-30h] BYREF
  char v33; // [rsp+60h] [rbp-10h]
  PERESOURCE *v34; // [rsp+68h] [rbp-8h]
  struct CPointerInputFrame *v35; // [rsp+A8h] [rbp+38h] BYREF

  v35 = a2;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x149u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)this + 4) )
  {
    LODWORD(v35) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14883);
  }
  if ( !a7 )
  {
    CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
      (CInpUnlockGuardExclusive *)v32,
      (CTouchProcessor *)((char *)this + 32),
      0LL);
    CTouchProcessor::DoContactVisualization(v17, a3, a4, a5);
    CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v32);
  }
  if ( (unsigned int)ApiSetEditionEdgyEnabled(v14, v13, v15, v16) && !IsTouchpadDevice(a4) )
  {
    v35 = 0LL;
    v32[0] = 0LL;
    v33 = 0;
    v34 = (PERESOURCE *)((char *)this + 32);
    CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v32, v19, v20);
    ExReleaseResourceAndLeaveCriticalRegion(*v34);
    v22 = ApiSetEditionEdgyProcessInput((__int64)this, v21, (__int64)a3, (__int64)&v35);
    InputTraceLogging::Pointer::HandleDesktopEdgy(a3);
    ExEnterCriticalRegionAndAcquireResourceExclusive(*v34);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v32);
    if ( !v22 )
    {
      *((_DWORD *)a3 + 57) |= 0x20u;
      return 1LL;
    }
    v28 = v35;
    if ( v35 )
    {
      *((_DWORD *)v35 + 57) &= ~0x20u;
      v23 = v35;
      if ( v35 )
      {
        if ( *((_DWORD *)v35 + 12) == 1 && (*((_DWORD *)v35 + 57) & 8) != 0 )
        {
          v24 = (CTouchProcessor *)*((_QWORD *)v35 + 30);
          if ( (*(_DWORD *)v24 & 0x400) != 0 && (*((_DWORD *)v24 + 45) & 1) == 0 )
          {
            CTouchProcessor::ProcessPointerInfoNodeEnterLeave((PERESOURCE *)this, v35);
          }
        }
      }
      do
      {
        if ( v28 == a3 )
        {
          break;
        }
        CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(v24, v28);
        CTouchProcessor::GenerateMessagesCore(
          (PERESOURCE *)this,
          -__CFSHR__(*(_DWORD *)(*((_QWORD *)v28 + 32) + 368LL), 4),
          -__CFSHR__(*(_DWORD *)(*((_QWORD *)v28 + 32) + 368LL), 5),
          0,
          v28);
        NextFrame = CTouchProcessor::GetNextFrame((PERESOURCE *)this, v28, (struct _LIST_ENTRY *)this + 3);
        CTouchProcessor::UnreferenceFrame((PERESOURCE *)this, (__int64)v28);
        v28 = (struct CPointerInputFrame *)NextFrame;
      }
      while ( NextFrame );
    }
    ApiSetEditionEdgyResetCurrentFrame((__int64)v24, (__int64)v23, v25, v26);
  }
  CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(v18, a3);
  MessagesCore = CTouchProcessor::GenerateMessagesCore((PERESOURCE *)this, a5, a6, 0, a3);
  CTouchProcessor::UnreferenceFrame((PERESOURCE *)this, (__int64)a3);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v31 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v31 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v31,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x14Au,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  return MessagesCore;
}
