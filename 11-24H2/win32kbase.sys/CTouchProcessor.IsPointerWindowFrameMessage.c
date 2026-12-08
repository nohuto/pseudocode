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
  CTouchProcessor *v11; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  CTouchProcessor *v13; // rcx
  _QWORD *v14; // rdi
  struct CPointerMsgData *v15; // rbp
  PERESOURCE *v16; // rcx
  CPointerInfoNode *v18; // r14
  HWND v19; // [rsp+20h] [rbp-68h] BYREF
  PERESOURCE *v20[7]; // [rsp+28h] [rbp-60h] BYREF

  v9 = 0;
  v19 = 0LL;
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v20, this + 4, a2);
  if ( !(unsigned int)IsPointerInputMessageWithState(a4) || a6 && (unsigned int)(a4 - 585) <= 1 )
  {
    goto LABEL_11;
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v11, (__int64)a2);
  if ( !NonConstMsgData )
  {
    goto LABEL_11;
  }
  v14 = CTouchProcessor::ReferenceFrame((__int64)this, *((_DWORD *)NonConstMsgData + 7));
  if ( !v14 )
  {
    goto LABEL_11;
  }
  v15 = CTouchProcessor::GetNonConstMsgData(v13, a5);
  if ( !v15 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13716);
  }
  if ( *((_DWORD *)v15 + 7) != *((_DWORD *)v14 + 10) )
  {
    v16 = this;
LABEL_10:
    CTouchProcessor::UnreferenceFrame(v16, (__int64)v14);
LABEL_11:
    CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v20);
    return 0LL;
  }
  if ( *((_DWORD *)v15 + 8) >= *((_DWORD *)v14 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13723);
  }
  v18 = (CPointerInfoNode *)(v14[30] + 480LL * *((unsigned int *)v15 + 8));
  if ( !(unsigned int)CPointerInfoNode::IsValid(v18) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13725);
  }
  v16 = this;
  if ( (*(_DWORD *)v18 & 0x100) == 0 )
  {
    goto LABEL_10;
  }
  if ( (unsigned int)CTouchProcessor::GetPointerEventTarget(this, v18, &v19) )
  {
    CTouchProcessor::UnreferenceFrame(this, (__int64)v14);
    LOBYTE(v9) = v19 == a3;
  }
  else
  {
    CTouchProcessor::UnreferenceFrame(this, (__int64)v14);
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v20);
  return v9;
}
