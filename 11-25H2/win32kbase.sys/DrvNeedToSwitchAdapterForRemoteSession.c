/*
 * XREFs of DrvNeedToSwitchAdapterForRemoteSession
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DrvIsUsedByRemoteGraphicsDevices@@YAHPEAX@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvNeedToSwitchAdapterForRemoteSession(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 DxgkWin32kInterface; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 i; // rdx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( a1 && (unsigned int)DrvIsUsedByRemoteGraphicsDevices(a1, a2, a3, a4) )
  {
    return 1LL;
  }
  v12 = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  if ( (*(int (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _QWORD))(DxgkWin32kInterface + 392))(
         0LL,
         &v12,
         0LL,
         0LL,
         0LL) < 0 )
  {
    return 0LL;
  }
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 88) + 1184LL); i; i = *(_QWORD *)(i + 128) )
  {
    if ( (*(_DWORD *)(i + 160) & 0x4000000) != 0 && *(_QWORD *)(i + 288) != v12 )
    {
      return 1;
    }
  }
  return v4;
}
