/*
 * XREFs of DrvCleanupRemoteGraphicsDevices
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     _guard_dispatch_icall
 */

__int64 DrvCleanupRemoteGraphicsDevices()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 i; // rbx
  __int64 DxgkWin32kInterface; // rax

  if ( !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10524;
  }
  result = W32GetSessionState(v1, v0, v2, v3);
  v5 = *(_QWORD *)(result + 88);
  for ( i = *(_QWORD *)(v5 + 1184); i; i = *(_QWORD *)(i + 128) )
  {
    if ( (*(_DWORD *)(i + 160) & 0x4000000) != 0 )
    {
      if ( *(_QWORD *)(i + 296) )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v5);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(DxgkWin32kInterface + 400))(
          *(_QWORD *)(i + 272),
          0LL,
          *(_QWORD *)(i + 280));
        *(_QWORD *)(i + 272) = 0LL;
        result = 0LL;
        *(_QWORD *)(i + 288) = 0LL;
        *(_QWORD *)(i + 296) = 0LL;
      }
    }
  }
  return result;
}
