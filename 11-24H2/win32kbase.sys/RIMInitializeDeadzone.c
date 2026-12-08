/*
 * XREFs of RIMInitializeDeadzone
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     ?Initialize@RIMDeadzone@@QEAAJXZ
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     rimDestroyDeadzone
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMInitializeDeadzone(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  RIMDeadzone *v9; // rax
  __int64 v10; // rdx
  char **v11; // rbx
  WPP_TRACE_CONTROL_BLOCK **v12; // rcx
  char v13; // si
  __int64 v14; // rax
  WPP_TRACE_CONTROL_BLOCK **v15; // rcx
  char v16; // si
  char v17; // bp
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax

  v3 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 32));
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 248) )
  {
    v23 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 248);
    ++*(_DWORD *)(v23 + 4);
  }
  else
  {
    v9 = (RIMDeadzone *)Win32AllocPoolZInitImpl(256LL, 0x40uLL, 2053394514LL);
    v11 = (char **)v9;
    if ( v9 )
    {
      v3 = RIMDeadzone::Initialize(v9);
      if ( v3 < 0 )
      {
        v15 = &WPP_GLOBAL_Control;
        v16 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v15 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
          if ( ((unsigned __int8)v15 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
          {
            v16 = 1;
          }
        }
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = W32GetUserSessionState(v15, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v18 + 20520),
            3u,
            1u,
            0xDu,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
        }
        RIMDeadzone::Release(v11);
        rimDestroyDeadzone(v20, v19, v21);
        GreDeleteFastMutex((char *)v11);
        v11 = 0LL;
      }
    }
    else
    {
      v12 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v12 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
        if ( ((unsigned __int8)v12 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
        {
          LOBYTE(v3) = 1;
        }
      }
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(v12, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v3,
          v13,
          *(void **)(v14 + 20520),
          3u,
          1u,
          0xCu,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
      v3 = -1073741801;
    }
    *(_QWORD *)(W32GetUserSessionState(v12, v10) + 248) = v11;
  }
  v24 = W32GetUserSessionState(v23, v22);
  RIMUnlockExclusive((unsigned __int64 *)(v24 + 32));
  return (unsigned int)v3;
}
