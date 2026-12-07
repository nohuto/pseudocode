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
  Gre::Base *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int (*v9)(void); // rax
  __int64 v10; // r8
  __int64 v11; // r9
  void (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax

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
    if ( Gre::Base::IsSessionGlobalsAreaAllocated(v6) )
    {
      v3 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v7, v8) + 24);
      v9 = *(int (**)(void))(v3 + 1432);
      if ( v9 )
      {
        if ( v9() >= 0 )
        {
          v3 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v10, v11) + 24);
          v12 = *(void (**)(void))(v3 + 1440);
          if ( v12 )
          {
            v12();
          }
        }
      }
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v2) + 37584) )
  {
    UserSessionState = W32GetUserSessionState(v14, v13);
    ZwClose(*(HANDLE *)(UserSessionState + 37584));
    *(_QWORD *)(W32GetUserSessionState(v17, v16) + 37584) = 0LL;
  }
  LOBYTE(v18) = isInputVirtualizationEnabled(v14, v13);
  if ( (_BYTE)v18 )
  {
    v18 = W32GetUserSessionState(v20, v19);
    if ( *(_QWORD *)(v18 + 20560) )
    {
      v23 = W32GetUserSessionState(v22, v21);
      LOBYTE(v18) = KeSetEvent(*(PRKEVENT *)(v23 + 20560), 1, 0);
    }
  }
  return v18;
}
