/*
 * XREFs of ?IsPointerWindowFrameMessage@CTouchProcessor@@QEAAH_KPEAUHWND__@@I_JH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerEventTarget@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@PEAPEAUHWND__@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     IsPointerInputMessageWithState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::IsPointerWindowFrameMessage(
        PERESOURCE *this,
        void *a2,
        HWND a3,
        int a4,
        unsigned __int64 a5,
        int a6)
{
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  CTouchProcessor *v14; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  CTouchProcessor *v16; // rcx
  _QWORD *v17; // rdi
  struct CPointerMsgData *v18; // rbp
  PERESOURCE *v19; // rcx
  CPointerInfoNode *v21; // r14
  HWND v22; // [rsp+20h] [rbp-68h] BYREF
  PERESOURCE *v23[7]; // [rsp+28h] [rbp-60h] BYREF

  v9 = 0;
  v22 = 0LL;
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v23, this + 4, a2);
  if ( !(unsigned int)IsPointerInputMessageWithState(a4, v11, v12, v13) || a6 && (unsigned int)(a4 - 585) <= 1 )
  {
    goto LABEL_11;
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v14, (__int64)a2);
  if ( !NonConstMsgData )
  {
    goto LABEL_11;
  }
  v17 = CTouchProcessor::ReferenceFrame((__int64)this, *((_DWORD *)NonConstMsgData + 7));
  if ( !v17 )
  {
    goto LABEL_11;
  }
  v18 = CTouchProcessor::GetNonConstMsgData(v16, a5);
  if ( !v18 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13716);
  }
  if ( *((_DWORD *)v18 + 7) != *((_DWORD *)v17 + 10) )
  {
    v19 = this;
LABEL_10:
    CTouchProcessor::UnreferenceFrame(v19, (__int64)v17);
LABEL_11:
    CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v23);
    return 0LL;
  }
  if ( *((_DWORD *)v18 + 8) >= *((_DWORD *)v17 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13723);
  }
  v21 = (CPointerInfoNode *)(v17[30] + 520LL * *((unsigned int *)v18 + 8));
  if ( !(unsigned int)CPointerInfoNode::IsValid(v21) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13725);
  }
  v19 = this;
  if ( (*(_DWORD *)v21 & 0x100) == 0 )
  {
    goto LABEL_10;
  }
  if ( (unsigned int)CTouchProcessor::GetPointerEventTarget(this, v21, &v22) )
  {
    CTouchProcessor::UnreferenceFrame(this, (__int64)v17);
    LOBYTE(v9) = v22 == a3;
  }
  else
  {
    CTouchProcessor::UnreferenceFrame(this, (__int64)v17);
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v23);
  return v9;
}
