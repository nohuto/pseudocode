/*
 * XREFs of ?NotifyCaptureChangedIfCaptured@CTouchProcessor@@QEAAPEAUtagINPUTDEST@@_KPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerCapture@CTouchProcessor@@AEAAX_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?SetDelegateAction@CTouchProcessor@@AEAAX_KW4tagDCPACTION@@@Z
 *     ?SetPointerInfoNodeFlag@CTouchProcessor@@AEAAHKGI@Z
 *     WPP_RECORDER_AND_TRACE_SF_qHL
 */

struct tagINPUTDEST *__fastcall CTouchProcessor::NotifyCaptureChangedIfCaptured(
        PERESOURCE *this,
        void *a2,
        struct tagINPUTDEST *a3)
{
  struct tagINPUTDEST *v6; // rbx
  CTouchProcessor *v7; // rcx
  CInputDest *v8; // r14
  struct CPointerMsgData *NonConstMsgData; // r13
  __int128 v10; // xmm1
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  __int128 v13; // xmm4
  __int128 v14; // xmm5
  __int128 v15; // xmm6
  char v16; // bp
  char v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  int *v22; // [rsp+20h] [rbp-A8h]
  __int64 v23; // [rsp+28h] [rbp-A0h]
  __int64 v24; // [rsp+30h] [rbp-98h]
  __int64 v25; // [rsp+38h] [rbp-90h]
  PERESOURCE *v26[8]; // [rsp+60h] [rbp-68h] BYREF
  CInputDest *v27; // [rsp+D0h] [rbp+8h] BYREF

  v6 = 0LL;
  v27 = 0LL;
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v26, this + 4, a2);
  CTouchProcessor::GetPointerCapture(this, (__int64)a2, 0, &v27, 0LL);
  v8 = v27;
  if ( v27 )
  {
    NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v7, (__int64)a2);
    CTouchProcessor::SetPointerInfoNodeFlag(
      this,
      *((_DWORD *)NonConstMsgData + 7),
      *((_WORD *)NonConstMsgData + 8),
      0x200000);
    CTouchProcessor::SetDelegateAction(this, (__int64)a2, 5u);
    v10 = *((_OWORD *)v8 + 1);
    v11 = *((_OWORD *)v8 + 2);
    v12 = *((_OWORD *)v8 + 3);
    v13 = *((_OWORD *)v8 + 4);
    v14 = *((_OWORD *)v8 + 5);
    v15 = *((_OWORD *)v8 + 6);
    *(_OWORD *)a3 = *(_OWORD *)v8;
    *((_OWORD *)a3 + 1) = v10;
    *((_OWORD *)a3 + 2) = v11;
    *((_OWORD *)a3 + 3) = v12;
    *((_OWORD *)a3 + 4) = v13;
    *((_OWORD *)a3 + 5) = v14;
    *((_OWORD *)a3 + 6) = v15;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      CInputDest::GetWindowHandle(v8);
      UserSessionState = W32GetUserSessionState(v19, v18);
      WPP_RECORDER_AND_TRACE_SF_qHL(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(UserSessionState + 56728),
        (__int64)v22,
        v23,
        v24,
        v25);
    }
    v6 = a3;
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v26);
  return v6;
}
