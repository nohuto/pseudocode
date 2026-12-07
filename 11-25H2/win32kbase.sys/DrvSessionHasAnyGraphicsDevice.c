/*
 * XREFs of DrvSessionHasAnyGraphicsDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     UserIsConsoleConnection
 *     UserIsDisconnectConnection
 */

__int64 DrvSessionHasAnyGraphicsDevice()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx

  v3 = 1;
  if ( !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8714;
  }
  if ( !UserIsDisconnectConnection(v1, v0, v2) )
  {
    v8 = *(_QWORD *)(W32GetSessionState(v5, v4, v6, v7) + 88);
    if ( UserIsConsoleConnection(v10, v9, v11) )
    {
      v12 = *(_QWORD *)(v8 + 1192);
    }
    else
    {
      v12 = *(_QWORD *)(v8 + 1184);
    }
    if ( !v12 || (*(_DWORD *)(v12 + 160) & 0x2000000) != 0 && !*(_QWORD *)(v12 + 128) )
    {
      return 0;
    }
  }
  return v3;
}
