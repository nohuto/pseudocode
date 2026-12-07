/*
 * XREFs of NtUserRegisterPointerInputTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _RegisterPointerInputTarget
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserRegisterPointerInputTarget(__int64 a1, __int64 a2, int a3, int a4)
{
  char v7; // di
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rsi
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  struct tagTHREADINFO *v15; // rbp
  __int64 v16; // rcx
  char v17; // si
  __int64 UserSessionState; // rax
  int v19; // ecx
  __int64 v20; // rax

  EnterCrit(0LL, 0LL);
  v7 = 1;
  v8 = ValidateReceivingHwnd(a1, 1);
  v11 = 0;
  v12 = v8;
  if ( v8 )
  {
    v13 = PtiCurrent();
    v15 = v13;
    v16 = *((_QWORD *)v13 + 58);
    if ( *(int *)(v16 + 12) < 0 )
    {
      if ( v13 == *(struct tagTHREADINFO **)(v12 + 16) )
      {
        if ( !a4 || (v20 = *(_QWORD *)(v12 + 40), *(char *)(v20 + 20) >= 0) && *(char *)(v20 + 19) >= 0 )
        {
          if ( (unsigned int)(a3 - 2) <= 1 )
          {
            v11 = RegisterPointerInputTarget(v12, v14, a3, a4);
            goto LABEL_20;
          }
        }
        v19 = 87;
        goto LABEL_12;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v16, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v17,
          *(void **)(UserSessionState + 56744),
          3u,
          0x10u,
          0x1Eu,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
      EtwTraceUIPISystemError(*((_QWORD *)v15 + 58), 0LL, 12LL);
    }
    v19 = 5;
LABEL_12:
    UserSetLastError(v19);
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v11;
}
