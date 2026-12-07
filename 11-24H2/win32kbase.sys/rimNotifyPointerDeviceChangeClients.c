/*
 * XREFs of rimNotifyPointerDeviceChangeClients
 * Callers:
 *     rimSetDeviceDisplayConfig
 * Callees:
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimNotifyPointerDeviceChangeClients(_DWORD *a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  int v4; // r12d
  int v8; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  char v11; // bp
  char v12; // r14
  __int64 UserSessionState; // rax
  __int64 result; // rax
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9

  v4 = a4;
  v8 = 0;
  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 313);
  }
  v9 = a3[26];
  if ( a1[504] != (_DWORD)v9 )
  {
    v9 = (unsigned int)(v9 - 1);
    if ( (_DWORD)v9 )
    {
      v9 = (unsigned int)(v9 - 1);
      if ( (_DWORD)v9 )
      {
        v9 = (unsigned int)(v9 - 1);
        if ( (_DWORD)v9 )
        {
          if ( (_DWORD)v9 == 1 )
          {
            v8 = 32;
          }
          else
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 336);
          }
        }
        else
        {
          v8 = 16;
        }
      }
      else
      {
        v8 = 8;
      }
    }
    else
    {
      v8 = 4;
    }
  }
  v10 = a3[27];
  if ( a1[505] != (_DWORD)v10 )
  {
    v10 = (unsigned int)(v10 - 2);
    if ( (_DWORD)v10 )
    {
      v10 = (unsigned int)(v10 - 1);
      if ( (_DWORD)v10 )
      {
        if ( (_DWORD)v10 == 1 )
        {
          v8 |= 0x800u;
        }
        else
        {
          v10 = (unsigned __int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v11 = 0;
          }
          v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, a3);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v11,
              v12,
              *(void **)(UserSessionState + 20520),
              3u,
              1u,
              0xAu,
              &WPP_3013c9feaa54344176ed1677cf3da11c_Traceguids);
          }
        }
      }
      else
      {
        v8 |= 0x40u;
      }
    }
    else
    {
      v8 |= 0x80u;
    }
  }
  if ( a1[507] != a3[29] || a1[508] != a3[30] )
  {
    v8 |= 0x400u;
  }
  result = a3[31];
  if ( a1[509] != (_DWORD)result || (result = a3[32], a1[510] != (_DWORD)result) )
  {
    v8 |= 0x200u;
  }
  v15 = v8 | 0x100;
  if ( !v4 )
  {
    v15 = v8;
  }
  if ( v15 )
  {
    result = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, a3, a4) + 48) + 4624LL);
    if ( result )
    {
      result = ((__int64 (*)(void))result)();
      if ( (int)result >= 0 )
      {
        result = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16, v18, v19) + 48) + 4632LL);
        if ( result )
        {
          return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))result)(a2, 568LL, v15, 1LL);
        }
      }
    }
  }
  return result;
}
