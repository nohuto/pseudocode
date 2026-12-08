/*
 * XREFs of ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callers:
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?GetPointerOffset@CTouchProcessor@@AEAAHGPEAUtagPOINT@@@Z
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?HandleMTNodeTargetWindow@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@@Z
 *     ?IsIndependentInputWindow@CInputDest@@QEBA_NXZ
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RecheckPointerCapture@CTouchProcessor@@AEAAH_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?RevalidateFrameProcessing@CTouchProcessor@@AEAAHPEAUtagTHREADINFO@@HPEBUCPointerInfoNode@@H@Z
 *     ?SetPointerOffset@CTouchProcessor@@AEAAHGPEBUtagPOINT@@@Z
 *     ApiSetPerformTargetingWithinPwnd
 *     ApiSetValidatePointerOffset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::HandlePointerNodeWithTarget(
        PERESOURCE *a1,
        CPointerInfoNode *a2,
        int a3,
        __int64 a4)
{
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // rax
  int v10; // r14d
  int v11; // edx
  int v12; // edx
  int v13; // r8d
  __int64 v14; // r9
  CTouchProcessor *v15; // rcx
  __int64 v17; // rdx
  struct tagPOINT v18; // rax
  __int16 v19; // dx
  struct tagPOINT v20; // [rsp+30h] [rbp-59h] BYREF
  struct CInputDest *v21; // [rsp+38h] [rbp-51h] BYREF
  PERESOURCE *v22[6]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v23[112]; // [rsp+70h] [rbp-19h] BYREF
  struct tagPOINT v25; // [rsp+108h] [rbp+7Fh] BYREF

  v8 = PtiCurrent();
  if ( !(unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)a4, v8) )
  {
    v25.x = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12437);
  }
  v9 = *((_QWORD *)v8 + 172);
  if ( (v9 & 0x2000) != 0 || (v10 = 0, (v9 & 0x2000000000LL) != 0) )
  {
    v10 = 1;
  }
  v25.x = CPointerInfoNode::IsMessageDelegated(a2, a3);
  CTouchProcessor::HandleMTNodeTargetWindow(a1, (struct CPointerInfoNode *)a4);
  v11 = *(_DWORD *)(a4 + 4);
  if ( (v11 & 0x200) == 0
    || (v11 & 0x800) != 0
    || *(_DWORD *)(a4 + 168) != 2
    || CInputDest::GetThreadInfo((CInputDest *)(a4 + 352)) != v8 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a4 + 180) & 0x10000) == 0 )
  {
    v19 = *(_WORD *)(a4 + 172);
    v25 = 0LL;
    CTouchProcessor::GetPointerOffset(a1, v19, &v25);
    v18 = v25;
    goto LABEL_19;
  }
  *(_DWORD *)(a4 + 4) = v13 | v12;
  if ( !CInputDest::IsIndependentInputWindow((CInputDest *)(a4 + 352)) )
  {
    v20 = 0LL;
    CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v23, (struct CInputDest *)(a4 + 352));
    CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
      (CInpUnlockGuardExclusive *)v22,
      (struct CEResourceLock *)(a1 + 4),
      0LL);
    ApiSetPerformTargetingWithinPwnd(a4 + 352, a4 + 160, (__int64)&v20, v14);
    CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v22);
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v23);
    if ( !CTouchProcessor::GetQueueForCurrentNode(a1, v8, v10, a3, v25.x != 0, a2) )
    {
      return 1LL;
    }
    if ( !(unsigned int)CTouchProcessor::RevalidateFrameProcessing(v15, v8, v10, (const struct CPointerInfoNode *)a4, 1) )
    {
      return 2LL;
    }
    v17 = *(_QWORD *)(a4 + 16);
    v21 = 0LL;
    CTouchProcessor::RecheckPointerCapture(a1, v17, v10, &v21, (int *)&v25);
    if ( (unsigned int)ApiSetValidatePointerOffset(*(_QWORD *)(a4 + 200), a4 + 160, *(_QWORD *)&v20, (__int64)&v20) )
    {
      CTouchProcessor::SetPointerOffset(a1, *(_WORD *)(a4 + 172), &v20);
      v18 = v20;
LABEL_19:
      *(struct tagPOINT *)(a4 + 148) = v18;
    }
  }
  return 0LL;
}
