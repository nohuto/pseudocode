/*
 * XREFs of ?_LoadCursorsAndIcons@@YAHXZ
 * Callers:
 *     NtUserLoadCursorsAndIcons
 * Callees:
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall _LoadCursorsAndIcons(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 i; // rdi
  __int64 v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  __int64 UserSessionState; // rax
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 *v17; // rcx
  _QWORD v19[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(W32GetUserGdiSessionState(a1, a2) + 40);
  if ( PsGetCurrentProcess(v4, v3, v5, v6) == v2 )
  {
    HYDRA_HINT(0x4000LL);
    v8 = 0LL;
    for ( i = *(_QWORD *)(W32GetUserSessionState(v7) + 37464); i; i = *(_QWORD *)(i + 32) )
    {
      v9 = (unsigned int)*(unsigned __int16 *)(i + 74) - 1;
      if ( *(_WORD *)(i + 74) == 1 )
      {
        if ( *(_QWORD *)(i + 48) == i )
        {
          v16 = *(unsigned __int16 *)(i + 64);
          if ( (unsigned int)(v16 - 100) > 0x12 || *(_QWORD *)(W32GetUserSessionState(v9) + 552 * v16 - 32136) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 566);
          }
          zzzInternalSetSystemCursor(i, v16 - 100, (const struct _UNICODE_STRING *)(i + 56), 0);
        }
      }
      else if ( *(_WORD *)(i + 74) == 3 )
      {
        v11 = 552 * (*(unsigned __int16 *)(i + 64) - 100LL);
        v12 = *(unsigned __int16 *)(W32GetUserSessionState(v9) + v11 + 33544);
        v13 = *(_DWORD *)(i + 80);
        *(_QWORD *)(i + 64) = v12;
        if ( (v13 & 4) != 0 )
        {
          UserSessionState = W32GetUserSessionState(v12);
          v19[1] = i;
          v19[0] = v11 + UserSessionState + 33552;
          HMAssignmentLock((__int64)v19, 0LL);
        }
        else
        {
          v15 = *(_QWORD *)i;
          v9 = *(_QWORD *)(W32GetUserSessionState(v12) + 21056);
          *(_QWORD *)(v9 + 6968) = v15;
        }
      }
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v9) + 36312) )
    {
      v17 = *(__int64 **)(W32GetUserSessionState(v17) + 36312);
      v8 = *v17;
    }
    *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17) + 21056) + 6976LL) = v8;
  }
  return 1LL;
}
