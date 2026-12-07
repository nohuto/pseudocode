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
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  RIMDeadzone *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  char **v14; // rbx
  WPP_TRACE_CONTROL_BLOCK **v15; // rcx
  char v16; // si
  __int64 v17; // rax
  WPP_TRACE_CONTROL_BLOCK **v18; // rcx
  char v19; // si
  char v20; // bp
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax

  v3 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 32));
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 248) )
  {
    v26 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 248);
    ++*(_DWORD *)(v26 + 4);
  }
  else
  {
    v11 = (RIMDeadzone *)Win32AllocPoolZInitImpl(256LL, 0x40uLL, 2053394514LL);
    v14 = (char **)v11;
    if ( v11 )
    {
      v3 = RIMDeadzone::Initialize(v11);
      if ( v3 < 0 )
      {
        v18 = &WPP_GLOBAL_Control;
        v19 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v18 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
          if ( ((unsigned __int8)v18 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
          {
            v19 = 1;
          }
        }
        v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = W32GetUserSessionState(v18, v12, v13);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v19,
            v20,
            *(void **)(v21 + 20520),
            3u,
            1u,
            0xDu,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
        }
        RIMDeadzone::Release(v14);
        rimDestroyDeadzone(v23, v22, v24);
        GreDeleteFastMutex((char *)v14);
        v14 = 0LL;
      }
    }
    else
    {
      v15 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v15 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
        if ( ((unsigned __int8)v15 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
        {
          LOBYTE(v3) = 1;
        }
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState(v15, v12, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v3,
          v16,
          *(void **)(v17 + 20520),
          3u,
          1u,
          0xCu,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
      v3 = -1073741801;
    }
    *(_QWORD *)(W32GetUserSessionState(v15, v12, v13) + 248) = v14;
  }
  v28 = W32GetUserSessionState(v26, v25, v27);
  RIMUnlockExclusive((unsigned __int64 *)(v28 + 32));
  return (unsigned int)v3;
}
