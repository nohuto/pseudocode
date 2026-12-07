/*
 * XREFs of ?GetHwndReference@CTouchProcessor@@QEAAPEAUHWND__@@_KPEAGPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetHwndReference(
        PERESOURCE *this,
        void *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  CTouchProcessor *v8; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rbx
  PERESOURCE *v16[8]; // [rsp+20h] [rbp-68h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v16, this + 4, a2);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v8, (__int64)a2);
  v10 = NonConstMsgData;
  if ( NonConstMsgData
    && (v11 = CTouchProcessor::ReferenceFrame((__int64)this, *((_DWORD *)NonConstMsgData + 7)), (v12 = (__int64)v11) != 0) )
  {
    if ( *((_DWORD *)v10 + 8) >= *((_DWORD *)v11 + 12) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13658);
    }
    v13 = *(_QWORD *)(v12 + 240) + 480LL * *((unsigned int *)v10 + 8);
    if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v13) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13660);
    }
    if ( *(_DWORD *)(v13 + 172) != *((unsigned __int16 *)v10 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13663);
    }
    *a3 = *((_WORD *)v10 + 8);
    *a4 = *(_DWORD *)(v12 + 48);
    v14 = *(_QWORD *)(v13 + 192);
    CTouchProcessor::UnreferenceFrame(this, v12);
  }
  else
  {
    v14 = 0LL;
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v16);
  return v14;
}
