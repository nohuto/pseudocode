/*
 * XREFs of RIMUnInitialize
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?dumpLeaks@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMUnInitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct _LIST_ENTRY *UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _LIST_ENTRY *v7; // rax
  char *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _LIST_ENTRY *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax

  if ( *(_BYTE *)(W32GetUserSessionState(a1, a2) + 160) )
  {
    UserSessionState = (struct _LIST_ENTRY *)W32GetUserSessionState(v3, v2);
    dumpLeaks(UserSessionState + 7, "RIMObj leaks");
    v7 = (struct _LIST_ENTRY *)W32GetUserSessionState(v6, v5);
    dumpRimDevLeaksAndCleanup(v7 + 8, v8);
    v11 = (struct _LIST_ENTRY *)W32GetUserSessionState(v10, v9);
    dumpLeaks(v11 + 9, "RIMInputObserver leaks");
    v14 = W32GetUserSessionState(v13, v12);
    if ( *(_QWORD *)(v14 + 184) != v14 + 184 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 210);
    }
    v17 = W32GetUserSessionState(v16, v15);
    if ( *(_QWORD *)(v17 + 200) != v17 + 200 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 211);
    }
    v20 = W32GetUserSessionState(v19, v18);
    if ( *(_QWORD *)(v20 + 216) != v20 + 216 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 212);
    }
  }
  return 0LL;
}
