/*
 * XREFs of CleanupLogonProcess
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     DestroyProcessInfo
 * Callees:
 *     ?CleanupWinlogonRpcHandle@@YAXXZ
 *     ?IsSessionGlobalsAreaAllocated@Base@Gre@@YA_NXZ
 *     _guard_dispatch_icall
 *     isInputVirtualizationEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CleanupLogonProcess(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  Gre::Base *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  int (*v12)(void); // rax
  __int64 v13; // r8
  __int64 v14; // r9
  void (*v15)(void); // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax

  if ( (_DWORD)a1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 56704) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 261);
    }
  }
  else if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 56704) )
  {
    CleanupWinlogonRpcHandle(v3);
    *(_QWORD *)(W32GetUserSessionState(v5, v4) + 51056) = 0LL;
    if ( Gre::Base::IsSessionGlobalsAreaAllocated(v7, v6, v8, v9) )
    {
      v3 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v10, v11) + 24);
      v12 = *(int (**)(void))(v3 + 1432);
      if ( v12 )
      {
        if ( v12() >= 0 )
        {
          v3 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v13, v14) + 24);
          v15 = *(void (**)(void))(v3 + 1440);
          if ( v15 )
          {
            v15();
          }
        }
      }
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v2) + 37584) )
  {
    UserSessionState = W32GetUserSessionState(v17, v16);
    ZwClose(*(HANDLE *)(UserSessionState + 37584));
    *(_QWORD *)(W32GetUserSessionState(v20, v19) + 37584) = 0LL;
  }
  LOBYTE(v21) = isInputVirtualizationEnabled(v17, v16);
  if ( (_BYTE)v21 )
  {
    v21 = W32GetUserSessionState(v23, v22);
    if ( *(_QWORD *)(v21 + 20560) )
    {
      v26 = W32GetUserSessionState(v25, v24);
      LOBYTE(v21) = KeSetEvent(*(PRKEVENT *)(v26 + 20560), 1, 0);
    }
  }
  return v21;
}
