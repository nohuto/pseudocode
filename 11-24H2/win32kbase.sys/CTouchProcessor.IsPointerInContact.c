/*
 * XREFs of ?IsPointerInContact@CTouchProcessor@@QEAAH_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 */

__int64 __fastcall CTouchProcessor::IsPointerInContact(PERESOURCE *this, __int64 a2, bool *a3)
{
  CTouchProcessor *v6; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v8; // rdi
  _QWORD *v9; // rax
  unsigned int v10; // ebx
  PERESOURCE *v12[7]; // [rsp+20h] [rbp-38h] BYREF

  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v12, this + 4, 0LL);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v6, a2);
  v8 = NonConstMsgData;
  if ( NonConstMsgData && (v9 = CTouchProcessor::ReferenceFrame((__int64)this, *((_DWORD *)NonConstMsgData + 7))) != 0LL )
  {
    v10 = *(_DWORD *)(480LL * *((unsigned int *)v8 + 8) + v9[30] + 180);
    *a3 = (*((_DWORD *)v8 + 9) & 0x10u) >> 4;
    CTouchProcessor::UnreferenceFrame(this, (__int64)v9);
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v12);
    return (v10 >> 2) & 1;
  }
  else
  {
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v12);
    return 0LL;
  }
}
