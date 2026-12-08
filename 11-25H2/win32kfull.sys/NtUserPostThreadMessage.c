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
  __int64 *v11; // rbp
  struct tagTHREADINFO *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+28h] [rbp-70h]
  __int64 v23; // [rsp+30h] [rbp-68h]
  __int64 v24; // [rsp+38h] [rbp-60h]
  char v25; // [rsp+A8h] [rbp+10h]

  v7 = a3;
  EnterCrit(0LL, 0LL);
  if ( (a2 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    v10 = 0;
    goto LABEL_20;
  }
  v10 = 0;
  v11 = (__int64 *)PtiFromThreadId(a1);
  if ( !v11 )
  {
LABEL_4:
    UserSetLastError(1444);
    goto LABEL_20;
  }
  v12 = PtiCurrent();
  if ( *((_QWORD *)v12 + 62) != v11[62]
    && (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 134, 0, 0) & 8) == 0
    && !GetDesktopView(*((_QWORD *)v12 + 58), v11[62]) )
  {
    if ( !(unsigned __int8)HasTcbPrivilege(v14, v13, v15) )
    {
      goto LABEL_4;
    }
    if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                             (*((_QWORD *)v12 + 58) + 296LL) & -(__int64)(*((_QWORD *)v12 + 58) != 0LL),
                             (v11[58] + 296) & -(__int64)(v11[58] != 0),
                             0LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v16 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        tagTHREADINFO::GetTID((__int64)v11);
        tagTHREADINFO::GetTID((__int64)v12);
        UserSessionState = W32GetUserSessionState(v18, v17);
        WPP_RECORDER_AND_TRACE_SF_LDD(
          WPP_GLOBAL_Control->Logger,
          v16,
          v25,
          *(void **)(UserSessionState + 56744),
          v21,
          v22,
          v23,
          v24);
        v7 = a3;
      }
      EtwTraceUIPIMsgError(*((_QWORD *)v12 + 58), v11[58], a2, v7, a4);
      goto LABEL_4;
    }
  }
  if ( (unsigned int)CheckForMessageAccessCrossIL(
                       *((_QWORD *)v12 + 58),
                       (const struct tagPROCESSINFO *)v11[58],
                       0LL,
                       a2,
                       v7,
                       a4) )
  {
    v10 = PostThreadMessage((struct tagTHREADINFO *)v11, a2, v7, a4);
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
