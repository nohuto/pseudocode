/*
 * XREFs of DrvSessionHasAnyGraphicsDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     UserIsConsoleConnection
 *     UserIsDisconnectConnection
 */

__int64 DrvSessionHasAnyGraphicsDevice()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx

  v3 = 1;
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8714;
  }
  if ( !UserIsDisconnectConnection(v1, v0, v2) )
  {
    v5 = *(_QWORD *)(W32GetSessionState(v4) + 88);
    if ( UserIsConsoleConnection(v7, v6, v8) )
    {
      v9 = *(_QWORD *)(v5 + 1192);
    }
    else
    {
      v9 = *(_QWORD *)(v5 + 1184);
    }
    if ( !v9 || (*(_DWORD *)(v9 + 160) & 0x2000000) != 0 && !*(_QWORD *)(v9 + 128) )
    {
      return 0;
    }
  }
  return v3;
}
