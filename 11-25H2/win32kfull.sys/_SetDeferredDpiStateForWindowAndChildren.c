/*
 * XREFs of _SetDeferredDpiStateForWindowAndChildren
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserDeferWindowDpiChanges
 *     UpdateWindowMonitor
 *     xxxNotifyMonitorChanged
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_dqss
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall SetDeferredDpiStateForWindowAndChildren(__int64 *a1, __int64 a2, int a3)
{
  int v3; // esi
  char v4; // r15
  int v6; // r12d
  __int64 v8; // rcx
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
  _DWORD *v21; // rax
  _DWORD *v22; // rax
  _DWORD *v23; // rcx
  __int64 *v24; // rax
  __int64 *i; // rax
  __int64 v26; // [rsp+20h] [rbp-88h]
  __int64 v27; // [rsp+28h] [rbp-80h]
  __int64 v28; // [rsp+30h] [rbp-78h]
  __int64 v29; // [rsp+38h] [rbp-70h]
  _BYTE v30[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v31; // [rsp+68h] [rbp-40h]
  __int16 v32; // [rsp+B0h] [rbp+8h]

  v3 = *((_DWORD *)a1 + 95);
  v4 = 0;
  v6 = a2;
  if ( (v3 & 0x40) != 0 && !a3 )
  {
    return 0LL;
  }
  v8 = a1[5];
  if ( (_DWORD)a2 == (*(_WORD *)(v8 + 286) != 0) )
  {
    if ( (v3 & 0x40) == 0 && a3 )
    {
      *((_DWORD *)a1 + 95) = v3 | 0x40;
      return 1LL;
    }
    return 0LL;
  }
  if ( (_DWORD)a2 )
  {
    v32 = *(_WORD *)(v8 + 284);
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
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
        v26,
        v27,
        v28,
        v29,
        v32,
        v11,
        v13,
        v14);
    }
    v15 = v32;
  }
  else
  {
    v15 = 0;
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
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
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
  v30[0] = 0;
  v20 = a1;
  v31 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v30);
  while ( v20 )
  {
LABEL_37:
    if ( v20 == a1 || (*((_DWORD *)v20 + 95) & 0x40) == 0 )
    {
      *(_WORD *)(v20[5] + 286) = v15;
      if ( v6 )
      {
        if ( !gbIgnoreStressedOutStuff && v20[37] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2830);
        }
        v21 = (_DWORD *)a1[36];
        v20[37] = (__int64)v21;
        ++*v21;
      }
      else
      {
        if ( !gbIgnoreStressedOutStuff && !v20[37] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2839);
        }
        v22 = (_DWORD *)v20[37];
        if ( v22 )
        {
          --*v22;
          v23 = (_DWORD *)v20[37];
          if ( !*v23 )
          {
            Win32FreePool(v23);
          }
          v20[37] = 0LL;
        }
      }
      v24 = (__int64 *)v20[14];
      if ( v24 )
      {
        goto LABEL_52;
      }
      if ( v20 == a1 )
      {
        goto LABEL_55;
      }
    }
    v24 = (__int64 *)v20[11];
    if ( !v24 )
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
    v20 = v24;
  }
  if ( v30[0] )
  {
    --*(_DWORD *)(v31 + 28);
  }
  if ( a3 && v6 )
  {
    *((_DWORD *)a1 + 95) |= 0x40u;
  }
  else
  {
    *((_DWORD *)a1 + 95) &= ~0x40u;
  }
  return 1LL;
}
