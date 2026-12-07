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
        int a5,
        int a6,
        int a7)
{
  char v10; // di
  char v11; // dl
  char v12; // r8
  CTouchProcessor *v13; // rcx
  CTouchProcessor *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  int v18; // ebx
  CTouchProcessor *v19; // rcx
  struct CPointerInputFrame *v21; // r14
  _LIST_ENTRY **NextFrame; // rbx
  unsigned int MessagesCore; // ebx
  char v24; // dl
  PERESOURCE *v25[4]; // [rsp+40h] [rbp-30h] BYREF
  char v26; // [rsp+60h] [rbp-10h]
  PERESOURCE *v27; // [rsp+68h] [rbp-8h]
  struct CPointerInputFrame *v28; // [rsp+A8h] [rbp+38h] BYREF

  v28 = a2;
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
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)this + 4) )
  {
    LODWORD(v28) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14925);
  }
  if ( !a7 )
  {
    CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
      (CInpUnlockGuardExclusive *)v25,
      (CTouchProcessor *)((char *)this + 32),
      0LL);
    CTouchProcessor::DoContactVisualization(v13, a3, a4, a5);
    CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v25);
  }
  if ( (unsigned int)ApiSetEditionEdgyEnabled() && !IsTouchpadDevice(a4) )
  {
    v28 = 0LL;
    v25[0] = 0LL;
    v26 = 0;
    v27 = (PERESOURCE *)((char *)this + 32);
    CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v25, v15, v16);
    ExReleaseResourceAndLeaveCriticalRegion(*v27);
    v18 = ApiSetEditionEdgyProcessInput((__int64)this, v17, (__int64)a3, (__int64)&v28);
    InputTraceLogging::Pointer::HandleDesktopEdgy(a3);
    ExEnterCriticalRegionAndAcquireResourceExclusive(*v27);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v25);
    if ( !v18 )
    {
      *((_DWORD *)a3 + 57) |= 0x20u;
      return 1LL;
    }
    v21 = v28;
    if ( v28 )
    {
      *((_DWORD *)v28 + 57) &= ~0x20u;
      if ( v28 )
      {
        if ( *((_DWORD *)v28 + 12) == 1 && (*((_DWORD *)v28 + 57) & 8) != 0 )
        {
          v19 = (CTouchProcessor *)*((_QWORD *)v28 + 30);
          if ( (*(_DWORD *)v19 & 0x400) != 0 && (*((_DWORD *)v19 + 45) & 1) == 0 )
          {
            CTouchProcessor::ProcessPointerInfoNodeEnterLeave((PERESOURCE *)this, v28);
          }
        }
      }
      do
      {
        if ( v21 == a3 )
        {
          break;
        }
        CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(v19, v21);
        CTouchProcessor::GenerateMessagesCore(
          (PERESOURCE *)this,
          -__CFSHR__(*(_DWORD *)(*((_QWORD *)v21 + 32) + 368LL), 4),
          -__CFSHR__(*(_DWORD *)(*((_QWORD *)v21 + 32) + 368LL), 5),
          0,
          v21);
        NextFrame = CTouchProcessor::GetNextFrame((PERESOURCE *)this, v21, (struct _LIST_ENTRY *)this + 3);
        CTouchProcessor::UnreferenceFrame((PERESOURCE *)this, (__int64)v21);
        v21 = (struct CPointerInputFrame *)NextFrame;
      }
      while ( NextFrame );
    }
    ApiSetEditionEdgyResetCurrentFrame();
  }
  CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(v14, a3);
  MessagesCore = CTouchProcessor::GenerateMessagesCore((PERESOURCE *)this, a5, a6, 0, a3);
  CTouchProcessor::UnreferenceFrame((PERESOURCE *)this, (__int64)a3);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v24 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v24 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v24,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x14Au,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  return MessagesCore;
}
