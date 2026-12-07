/*
 * XREFs of ?PointerParentNotify@CTouchProcessor@@AEAAXPEAVCInputDest@@PEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionPointerParentNotify
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::PointerParentNotify(PERESOURCE *this, struct CInputDest *a2, void **a3)
{
  struct CEResourceLock *v3; // rsi
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // r8
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // r9
  _OWORD v15[7]; // [rsp+28h] [rbp-99h] BYREF
  PERESOURCE *v16[6]; // [rsp+98h] [rbp-29h] BYREF
  _BYTE v17[64]; // [rsp+C8h] [rbp+7h] BYREF

  v3 = (struct CEResourceLock *)(this + 4);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12522);
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12526);
  }
  v6 = PtiCurrent();
  if ( (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)a3, v6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12527);
  }
  CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v17, a2);
  CInpUnlockGuardExclusive::CInpUnlockGuardExclusive((CInpUnlockGuardExclusive *)v16, v3, a3[2]);
  v7 = (__int64)a3[2];
  v8 = *((_OWORD *)a2 + 1);
  v15[0] = *(_OWORD *)a2;
  v9 = *((_OWORD *)a2 + 2);
  v15[1] = v8;
  v10 = *((_OWORD *)a2 + 3);
  v15[2] = v9;
  v11 = *((_OWORD *)a2 + 4);
  v15[3] = v10;
  v12 = *((_OWORD *)a2 + 5);
  v15[4] = v11;
  v13 = *((_OWORD *)a2 + 6);
  v15[5] = v12;
  v15[6] = v13;
  ApiSetEditionPointerParentNotify(v15, (__int64)a3, v7, v14);
  CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v16);
  CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v17);
}
