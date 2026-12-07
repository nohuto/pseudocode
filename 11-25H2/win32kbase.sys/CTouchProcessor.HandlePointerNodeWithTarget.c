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
        unsigned int a3,
        __int64 a4)
{
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  int v12; // r14d
  int v13; // edx
  int v14; // edx
  int v15; // r8d
  __int64 v16; // r9
  CTouchProcessor *v17; // rcx
  __int64 v19; // rdx
  struct tagPOINT v20; // rax
  __int16 v21; // dx
  struct tagPOINT v22; // [rsp+30h] [rbp-59h] BYREF
  struct CInputDest *v23; // [rsp+38h] [rbp-51h] BYREF
  PERESOURCE *v24[6]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v25[112]; // [rsp+70h] [rbp-19h] BYREF
  struct tagPOINT v27; // [rsp+108h] [rbp+7Fh] BYREF

  v8 = PtiCurrent();
  if ( !(unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)a4, v8) )
  {
    v27.x = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12437);
  }
  v11 = *((_QWORD *)v8 + 172);
  if ( (v11 & 0x2000) != 0 || (v12 = 0, (v11 & 0x2000000000LL) != 0) )
  {
    v12 = 1;
  }
  v27.x = CPointerInfoNode::IsMessageDelegated(a2, a3, v9, v10);
  CTouchProcessor::HandleMTNodeTargetWindow(a1, (struct CPointerInfoNode *)a4);
  v13 = *(_DWORD *)(a4 + 4);
  if ( (v13 & 0x200) == 0
    || (v13 & 0x800) != 0
    || *(_DWORD *)(a4 + 168) != 2
    || CInputDest::GetThreadInfo((CInputDest *)(a4 + 392)) != v8 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a4 + 180) & 0x10000) == 0 )
  {
    v21 = *(_WORD *)(a4 + 172);
    v27 = 0LL;
    CTouchProcessor::GetPointerOffset(a1, v21, &v27);
    v20 = v27;
    goto LABEL_19;
  }
  *(_DWORD *)(a4 + 4) = v15 | v14;
  if ( !CInputDest::IsIndependentInputWindow((CInputDest *)(a4 + 392)) )
  {
    v22 = 0LL;
    CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v25, (struct CInputDest *)(a4 + 392));
    CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
      (CInpUnlockGuardExclusive *)v24,
      (struct CEResourceLock *)(a1 + 4),
      0LL);
    ApiSetPerformTargetingWithinPwnd(a4 + 392, a4 + 160, (__int64)&v22, v16);
    CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v24);
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v25);
    if ( !CTouchProcessor::GetQueueForCurrentNode(a1, v8, v12, a3, v27.x != 0, a2) )
    {
      return 1LL;
    }
    if ( !(unsigned int)CTouchProcessor::RevalidateFrameProcessing(v17, v8, v12, (const struct CPointerInfoNode *)a4, 1) )
    {
      return 2LL;
    }
    v19 = *(_QWORD *)(a4 + 16);
    v23 = 0LL;
    CTouchProcessor::RecheckPointerCapture(a1, v19, v12, &v23, (int *)&v27);
    if ( (unsigned int)ApiSetValidatePointerOffset(*(_QWORD *)(a4 + 200), a4 + 160, *(_QWORD *)&v22, (__int64)&v22) )
    {
      CTouchProcessor::SetPointerOffset(a1, *(_WORD *)(a4 + 172), &v22);
      v20 = v22;
LABEL_19:
      *(struct tagPOINT *)(a4 + 148) = v20;
    }
  }
  return 0LL;
}
