/*
 * XREFs of NtUserPostThreadMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostThreadMessage
 *     CheckForMessageAccessCrossIL
 *     GetDesktopView
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_LDD
 */

__int64 __fastcall NtUserPostThreadMessage(unsigned int a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // rbp
  struct tagTHREADINFO *v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // r12
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  __int64 v22; // [rsp+20h] [rbp-78h]
  __int64 v23; // [rsp+28h] [rbp-70h]
  __int64 v24; // [rsp+30h] [rbp-68h]
  __int64 v25; // [rsp+38h] [rbp-60h]
  char v26; // [rsp+A8h] [rbp+10h]

  v7 = a3;
  EnterCrit(0LL, 0LL);
  if ( (a2 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    v10 = 0;
    goto LABEL_20;
  }
  v10 = 0;
  v13 = (__int64 *)PtiFromThreadId(a1);
  if ( !v13 )
  {
LABEL_4:
    UserSetLastError(1444);
    goto LABEL_20;
  }
  v14 = PtiCurrent(v12, v11);
  if ( *((_QWORD *)v14 + 62) != v13[62]
    && (_InterlockedCompareExchange((volatile signed __int32 *)v14 + 134, 0, 0) & 8) == 0
    && !GetDesktopView(*((_QWORD *)v14 + 58), v13[62]) )
  {
    if ( !(unsigned __int8)HasTcbPrivilege(v16, v15, v17) )
    {
      goto LABEL_4;
    }
    if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                             (*((_QWORD *)v14 + 58) + 296LL) & -(__int64)(*((_QWORD *)v14 + 58) != 0LL),
                             (v13[58] + 296) & -(__int64)(v13[58] != 0),
                             0LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v18 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        tagTHREADINFO::GetTID((__int64)v13);
        tagTHREADINFO::GetTID((__int64)v14);
        UserSessionState = W32GetUserSessionState(v19);
        WPP_RECORDER_AND_TRACE_SF_LDD(
          WPP_GLOBAL_Control->Logger,
          v18,
          v26,
          *(void **)(UserSessionState + 56744),
          v22,
          v23,
          v24,
          v25);
        v7 = a3;
      }
      EtwTraceUIPIMsgError(*((_QWORD *)v14 + 58), v13[58], a2, v7, a4);
      goto LABEL_4;
    }
  }
  if ( (unsigned int)CheckForMessageAccessCrossIL(
                       *((_QWORD *)v14 + 58),
                       (const struct tagPROCESSINFO *)v13[58],
                       0LL,
                       a2,
                       v7,
                       a4) )
  {
    v10 = PostThreadMessage((struct tagTHREADINFO *)v13, a2, v7, a4);
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
