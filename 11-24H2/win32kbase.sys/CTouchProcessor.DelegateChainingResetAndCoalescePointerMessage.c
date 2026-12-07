/*
 * XREFs of ?DelegateChainingResetAndCoalescePointerMessage@CTouchProcessor@@QEAAH_KHHHI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?DelegateChainingResetSetPointerInfoNodeDelegateAction@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KI@Z
 *     ?DelegateCoalesceQFrame@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@K@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerInfoNodeQFrame@CTouchProcessor@@AEAAPEBUCPointerQFrame@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     EtwTracePointerNoCoalesce
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::DelegateChainingResetAndCoalescePointerMessage(
        PERESOURCE *this,
        void *a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6)
{
  CTouchProcessor *v10; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  unsigned int v12; // ebx
  struct CPointerMsgData *v13; // r14
  _QWORD *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rsi
  CTouchProcessor *v17; // rcx
  CTouchProcessor *v18; // rcx
  unsigned int v19; // r14d
  const struct CPointerQFrame *PointerInfoNodeQFrame; // rax
  PERESOURCE *v22[8]; // [rsp+20h] [rbp-68h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v22, this + 4, a2);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v10, (__int64)a2);
  v12 = 0;
  v13 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    goto LABEL_19;
  }
  v14 = CTouchProcessor::ReferenceFrame((__int64)this, *((_DWORD *)NonConstMsgData + 7));
  v15 = (__int64)v14;
  if ( !v14 )
  {
    goto LABEL_19;
  }
  if ( *((_DWORD *)v13 + 8) >= *((_DWORD *)v14 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6089);
  }
  v16 = *(_QWORD *)(v15 + 240) + 480LL * *((unsigned int *)v13 + 8);
  if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6091);
  }
  if ( *(_WORD *)(v16 + 172) != *((_WORD *)v13 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6092);
  }
  if ( !a5 )
  {
    if ( a4 )
    {
      goto LABEL_11;
    }
    goto LABEL_17;
  }
  if ( a4 )
  {
LABEL_17:
    if ( a3 )
    {
      goto LABEL_11;
    }
    CTouchProcessor::UnreferenceFrame(this, v15);
LABEL_19:
    CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v22);
    return 0LL;
  }
LABEL_11:
  CTouchProcessor::DelegateChainingResetSetPointerInfoNodeDelegateAction(
    this,
    (const struct CPointerInputFrame *)v15,
    *((_DWORD *)v13 + 8),
    a6);
  if ( (*((_DWORD *)CTouchProcessor::GetPointerInfoNodeQFrame(
                      v17,
                      (const struct CPointerInputFrame *)v15,
                      (const struct CPointerInfoNode *)v16)
        + 35) & 4) == 0 )
  {
    v19 = CTouchProcessor::DelegateCoalesceQFrame(this, (const struct CPointerInputFrame *)v15, *(_DWORD *)(v16 + 8));
    if ( !v19 )
    {
      PointerInfoNodeQFrame = CTouchProcessor::GetPointerInfoNodeQFrame(
                                v18,
                                (const struct CPointerInputFrame *)v15,
                                (const struct CPointerInfoNode *)v16);
      EtwTracePointerNoCoalesce(
        *(unsigned __int16 *)(v16 + 160),
        *(_WORD *)(v16 + 172),
        *((unsigned int *)PointerInfoNodeQFrame + 37),
        1);
    }
    v12 = v19;
  }
  CTouchProcessor::UnreferenceFrame(this, v15);
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v22);
  return v12;
}
