/*
 * XREFs of ?DoDeferredPointerActivate@CTouchProcessor@@QEAAXUtagINPUTDEST@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     ApiSetEditionPointerActivate
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::DoDeferredPointerActivate(PERESOURCE *a1, __int64 a2, void *a3)
{
  CTouchProcessor *v6; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rdi
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // r8
  __int128 v14; // xmm1
  __int64 v15; // rdx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int64 v21; // rdx
  __int64 v22; // r8
  _QWORD v23[3]; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v24[7]; // [rsp+50h] [rbp-B0h] BYREF
  PERESOURCE *v25[6]; // [rsp+C0h] [rbp-40h] BYREF
  PERESOURCE *v26[6]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v27[64]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v28[128]; // [rsp+160h] [rbp+60h] BYREF

  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v26, a1 + 4, a3);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v6, (__int64)a3);
  v8 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    v9 = CTouchProcessor::ReferenceFrame((__int64)a1, *((_DWORD *)NonConstMsgData + 7));
    v10 = (__int64)v9;
    if ( v9 )
    {
      if ( *((_DWORD *)v8 + 8) >= *((_DWORD *)v9 + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12911);
      }
      v11 = *(_QWORD *)(v10 + 240) + 480LL * *((unsigned int *)v8 + 8);
      if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v11) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12913);
      }
      if ( *((_WORD *)v8 + 8) != *(_WORD *)(v11 + 172) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12914);
      }
      v12 = PtiCurrent();
      v23[0] = *((_QWORD *)v12 + 48);
      *((_QWORD *)v12 + 48) = v23;
      v23[2] = CTouchProcessor::DereferencePointerInputFrame;
      v23[1] = v10;
      CInputDest::CInputDest((CInputDest *)v28, (const struct tagINPUTDEST *)a2);
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v27, (struct CInputDest *)v28);
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
        (CInpUnlockGuardExclusive *)v25,
        (struct CEResourceLock *)(a1 + 4),
        *(void **)(v11 + 16));
      v13 = *(_QWORD *)(v11 + 16);
      v14 = *(_OWORD *)(a2 + 16);
      v15 = *(unsigned __int16 *)(v11 + 144);
      v24[0] = *(_OWORD *)a2;
      v16 = *(_OWORD *)(a2 + 32);
      v24[1] = v14;
      v17 = *(_OWORD *)(a2 + 48);
      v24[2] = v16;
      v18 = *(_OWORD *)(a2 + 64);
      v24[3] = v17;
      v19 = *(_OWORD *)(a2 + 80);
      v24[4] = v18;
      v20 = *(_OWORD *)(a2 + 96);
      v24[5] = v19;
      v24[6] = v20;
      ApiSetEditionPointerActivate(v24, v15, v13, v11 + 160);
      CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v25);
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v27);
      CInputDest::~CInputDest((CInputDest *)v28, v21, v22);
      *((_QWORD *)PtiCurrent() + 48) = v23[0];
      CTouchProcessor::UnreferenceFrame(a1, v10);
    }
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v26);
}
