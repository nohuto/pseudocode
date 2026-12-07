/*
 * XREFs of _SetDeferredDpiStateForWindowAndChildren
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserDeferWindowDpiChanges
 *     UpdateWindowMonitor
 *     xxxNotifyMonitorChanged
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_dqss
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall SetDeferredDpiStateForWindowAndChildren(__int64 *a1, int a2, int a3)
{
  int v3; // esi
  char v4; // r15
  __int64 v7; // rcx
  AtomicExecutionCheck *v9; // rcx
  char v10; // r14
  __int64 v11; // rbx
  __int64 UserSessionState; // rax
  const char *v13; // r10
  const char *v14; // rcx
  __int16 v15; // r14
  char v16; // bp
  char v17; // si
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 CurrentThreadWin32Thread; // rsi
  _DWORD *v24; // rax
  _DWORD *v25; // rax
  _DWORD *v26; // rcx
  __int64 *v27; // rax
  __int64 *i; // rax
  __int64 v29; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+30h] [rbp-68h]
  __int64 v32; // [rsp+38h] [rbp-60h]
  __int16 v33; // [rsp+A0h] [rbp+8h]

  v3 = *((_DWORD *)a1 + 95);
  v4 = 0;
  if ( (v3 & 0x40) != 0 && !a3 )
  {
    return 0LL;
  }
  v7 = a1[5];
  if ( a2 == (*(_WORD *)(v7 + 286) != 0) )
  {
    if ( (v3 & 0x40) == 0 && a3 )
    {
      *((_DWORD *)a1 + 95) = v3 | 0x40;
      return 1LL;
    }
    return 0LL;
  }
  if ( a2 )
  {
    v33 = *(_WORD *)(v7 + 284);
    v9 = (AtomicExecutionCheck *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v4 = 1;
    }
    v10 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v4 || v10 )
    {
      v11 = *a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      v13 = "true";
      v14 = "true";
      if ( (v3 & 0x40000) == 0 )
      {
        v14 = "false";
      }
      if ( (v3 & 0x40) == 0 )
      {
        v13 = "false";
      }
      WPP_RECORDER_AND_TRACE_SF_dqss(
        WPP_GLOBAL_Control->Logger,
        v4,
        v10,
        *(void **)(UserSessionState + 56744),
        v29,
        v30,
        v31,
        v32,
        v33,
        v11,
        v13,
        v14);
    }
    v15 = v33;
  }
  else
  {
    v15 = 0;
    v9 = (AtomicExecutionCheck *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      v18 = *a1;
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v19 + 56744),
        5u,
        4u,
        0x16u,
        (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
        v18);
    }
  }
  v20 = a1;
  AtomicExecutionCheck::EnforceConsistency(v9);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v22, v21);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  while ( v20 )
  {
LABEL_37:
    if ( v20 == a1 || (*((_DWORD *)v20 + 95) & 0x40) == 0 )
    {
      *(_WORD *)(v20[5] + 286) = v15;
      if ( a2 )
      {
        if ( !gbIgnoreStressedOutStuff && v20[37] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2830);
        }
        v24 = (_DWORD *)a1[36];
        v20[37] = (__int64)v24;
        ++*v24;
      }
      else
      {
        if ( !gbIgnoreStressedOutStuff && !v20[37] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2839);
        }
        v25 = (_DWORD *)v20[37];
        if ( v25 )
        {
          --*v25;
          v26 = (_DWORD *)v20[37];
          if ( !*v26 )
          {
            Win32FreePool(v26);
          }
          v20[37] = 0LL;
        }
      }
      v27 = (__int64 *)v20[14];
      if ( v27 )
      {
        goto LABEL_52;
      }
      if ( v20 == a1 )
      {
        goto LABEL_55;
      }
    }
    v27 = (__int64 *)v20[11];
    if ( !v27 )
    {
LABEL_55:
      for ( i = v20; i != a1; i = (__int64 *)i[13] )
      {
        v20 = (__int64 *)i[11];
        if ( v20 )
        {
          goto LABEL_37;
        }
      }
      break;
    }
LABEL_52:
    v20 = v27;
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( a3 && a2 )
  {
    *((_DWORD *)a1 + 95) |= 0x40u;
  }
  else
  {
    *((_DWORD *)a1 + 95) &= ~0x40u;
  }
  return 1LL;
}
