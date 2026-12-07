/*
 * XREFs of ?GetMagnificationFeedbackInfo@CTouchProcessor@@QEAAJPEAUtagTHREADINFO@@GPEAUtagMAGNIFICATION_FEEDBACK_INFO@@PEAUtagPOINT@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardShared@@QEAA@AEAVCEResourceLock@@@Z
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 */

__int64 __fastcall CTouchProcessor::GetMagnificationFeedbackInfo(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        __int16 a3,
        struct tagMAGNIFICATION_FEEDBACK_INFO *a4,
        struct tagPOINT *a5,
        struct tagPOINT *a6)
{
  unsigned int v7; // ebx
  _LIST_ENTRY *ThreadPointerData; // rax
  CTouchProcessor *v12; // rcx
  __int64 Blink; // rdx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v15; // rdi
  _QWORD *FrameById; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  struct tagPOINT v19; // rax
  PERESOURCE *v21[7]; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)a4 = 0LL;
  v7 = 0;
  *((_OWORD *)a4 + 1) = 0LL;
  *((_DWORD *)a4 + 8) = 0;
  *a5 = 0LL;
  *a6 = 0LL;
  CInpLockGuardShared::CInpLockGuardShared((CInpLockGuardShared *)v21, this + 4);
  ThreadPointerData = CTouchProcessor::FindThreadPointerData(
                        (CTouchProcessor *)this,
                        (struct _LIST_ENTRY *)((char *)a2 + 1224),
                        a3);
  if ( ThreadPointerData
    && (Blink = (__int64)ThreadPointerData[1].Blink) != 0
    && (unsigned int)(HIDWORD(ThreadPointerData[1].Flink) - 2) <= 1
    && (NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v12, Blink), (v15 = NonConstMsgData) != 0LL)
    && (FrameById = CTouchProcessor::FindFrameById((__int64)this, *((_DWORD *)NonConstMsgData + 7), 4)) != 0LL
    && (v17 = *((unsigned int *)v15 + 8), (unsigned int)v17 < *((_DWORD *)FrameById + 12))
    && (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)(FrameById[30] + 520 * v17))
    && *(_WORD *)(v18 + 172) == a3 )
  {
    *(_OWORD *)a4 = *(_OWORD *)(v18 + 344);
    *((_OWORD *)a4 + 1) = *(_OWORD *)(v18 + 360);
    *((_DWORD *)a4 + 8) = *(_DWORD *)(v18 + 376);
    *a5 = *(struct tagPOINT *)(v18 + 200);
    v19 = 0LL;
    if ( (*((_DWORD *)a2 + 344) & 0x2000LL) == 0 )
    {
      v19 = *(struct tagPOINT *)(v18 + 148);
    }
    *a6 = v19;
  }
  else
  {
    v7 = -1073741275;
  }
  CInpLockGuardShared::~CInpLockGuardShared(v21);
  return v7;
}
