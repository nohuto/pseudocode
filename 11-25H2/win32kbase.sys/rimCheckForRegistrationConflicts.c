/*
 * XREFs of rimCheckForRegistrationConflicts
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     RIMIsCurrentProcessTrusted
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqqd
 */

__int64 __fastcall rimCheckForRegistrationConflicts(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 UserSessionState; // rax
  unsigned int v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  _QWORD *i; // rbx
  _QWORD *v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  char v16; // r15
  char v17; // r12
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+38h] [rbp-40h]

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v4 = 0;
  for ( i = *(_QWORD **)(W32GetUserSessionState(v6, v5) + 112);
        i != (_QWORD *)(W32GetUserSessionState(v8, v7) + 112);
        i = (_QWORD *)*i )
  {
    v10 = i - 2;
    if ( !*((_BYTE *)i + 64) && !*((_BYTE *)v10 + 81) && (v2 & *((_DWORD *)v10 + 21)) != 0 && *((_DWORD *)v10 + 264) )
    {
      if ( !(unsigned int)RIMIsCurrentProcessTrusted() || v10[4] == PsGetCurrentProcess(v11, v7, v12, v13) )
      {
        v4 = 1;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v16 = 0;
        }
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
          WPP_RECORDER_AND_TRACE_SF_qqqd(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v18 + 56728),
            v19,
            v20,
            v21,
            v22);
        }
      }
      else
      {
        v4 = 2;
      }
      break;
    }
  }
  v14 = W32GetUserSessionState(v8, v7);
  RIMUnlockExclusive((unsigned __int64 *)(v14 + 48));
  return v4;
}
