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
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 i; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 UserSessionState; // rax
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 *v22; // rcx
  _QWORD v24[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(W32GetUserGdiSessionState(a1, a2) + 40);
  if ( PsGetCurrentProcess(v4, v3, v5, v6) == v2 )
  {
    HYDRA_HINT(0x4000LL, v7);
    v10 = 0LL;
    for ( i = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 37464); i; i = *(_QWORD *)(i + 32) )
    {
      v12 = (unsigned int)*(unsigned __int16 *)(i + 74) - 1;
      if ( *(_WORD *)(i + 74) == 1 )
      {
        if ( *(_QWORD *)(i + 48) == i )
        {
          v20 = *(unsigned __int16 *)(i + 64);
          if ( (unsigned int)(v20 - 100) > 0x12 || *(_QWORD *)(W32GetUserSessionState(v12, v11) + 552 * v20 - 32136) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 567);
          }
          zzzInternalSetSystemCursor(i, (unsigned int)(v20 - 100), (const struct _UNICODE_STRING *)(i + 56), 0);
        }
      }
      else if ( *(_WORD *)(i + 74) == 3 )
      {
        v14 = 552 * (*(unsigned __int16 *)(i + 64) - 100LL);
        v16 = *(unsigned __int16 *)(W32GetUserSessionState(v12, v11) + v14 + 33544);
        v17 = *(_DWORD *)(i + 80);
        *(_QWORD *)(i + 64) = v16;
        if ( (v17 & 4) != 0 )
        {
          UserSessionState = W32GetUserSessionState(v16, v15);
          v24[1] = i;
          v24[0] = v14 + UserSessionState + 33552;
          HMAssignmentLock((__int64)v24, 0LL);
        }
        else
        {
          v19 = *(_QWORD *)i;
          v12 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 21056);
          *(_QWORD *)(v12 + 6968) = v19;
        }
      }
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v12, v11) + 36312) )
    {
      v22 = *(__int64 **)(W32GetUserSessionState(v22, v21) + 36312);
      v10 = *v22;
    }
    *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v21) + 21056) + 6976LL) = v10;
  }
  return 1LL;
}
