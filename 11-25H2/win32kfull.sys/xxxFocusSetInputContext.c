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

void __fastcall xxxFocusSetInputContext(struct tagWND *a1, __int64 a2, int a3)
{
  __int64 v4; // rsi
  int v5; // edi
  __int16 *v7; // rbx
  __int16 v8; // bx
  struct tagWND *v9; // rbx
  struct tagTHREADINFO *v10; // rax
  ULONG_PTR *v11; // r9
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *((_QWORD *)a1 + 2);
  v5 = a2;
  v7 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
  if ( (v7[5] & 1) == 0 )
  {
    v8 = *v7;
    if ( v8 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 898LL) )
    {
      v9 = *(struct tagWND **)(v4 + 832);
      if ( v9 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 536), 0, 0) & 1) == 0 )
        {
          v10 = PtiCurrent();
          Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v9, BugCheckParameter3);
          v11 = *(ULONG_PTR **)a1;
          if ( a3 )
          {
            SendNotifyMessageAlways(v9, 0x287u, 24LL - (v5 != 0), (__int64)v11, 0);
          }
          else
          {
            xxxSendTransformableMessageTimeout(
              (const struct tagTHREADINFO **)v9,
              647LL,
              24LL - (v5 != 0),
              v11,
              0,
              0,
              0LL,
              1,
              1);
          }
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
        }
      }
    }
  }
}
