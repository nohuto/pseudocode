/*
 * XREFs of ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxFocusSetInputContext(struct tagWND *a1, int a2, int a3)
{
  __int64 v4; // rsi
  __int16 *v7; // rbx
  __int16 v8; // bx
  __int64 v9; // rdx
  __int64 v10; // rcx
  AtomicExecutionCheck *v11; // rbx
  struct tagTHREADINFO *v12; // rax
  ULONG_PTR *v13; // r9
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *((_QWORD *)a1 + 2);
  v7 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
  if ( (v7[5] & 1) == 0 )
  {
    v8 = *v7;
    if ( v8 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 898LL) )
    {
      v11 = *(AtomicExecutionCheck **)(v4 + 832);
      if ( v11 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 536), 0, 0) & 1) == 0 )
        {
          v12 = PtiCurrent(v10, v9);
          Win32HM_LockIntoThread<0>((__int64)v12, (__int64)v11, BugCheckParameter3);
          v13 = *(ULONG_PTR **)a1;
          if ( a3 )
          {
            SendNotifyMessageAlways(v11, 0x287u, 24LL - (a2 != 0), (__int64)v13, 0);
          }
          else
          {
            xxxSendTransformableMessageTimeout(
              (const struct tagTHREADINFO **)v11,
              647LL,
              24LL - (a2 != 0),
              v13,
              0,
              0,
              0LL,
              1u,
              1);
          }
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
        }
      }
    }
  }
}
