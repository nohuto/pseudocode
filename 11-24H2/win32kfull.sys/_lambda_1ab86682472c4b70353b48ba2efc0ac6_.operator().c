/*
 * XREFs of _lambda_1ab86682472c4b70353b48ba2efc0ac6_::operator()
 * Callers:
 *     _lambda_1ab86682472c4b70353b48ba2efc0ac6_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetForegroundKbdTable@@YAPEAUtagKbdLayer@@XZ
 *     ?xxxSendSyntheticKeyEvent@@YAXGW4KeyAction@@W4SyntheticKeyFlags@@PEAUtagKbdLayer@@@Z
 */

__int64 __fastcall lambda_1ab86682472c4b70353b48ba2efc0ac6_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 IOWinsta; // rax
  __int64 v6; // rbp
  unsigned __int16 v7; // r14
  char v8; // di
  struct tagKbdLayer *ForegroundKbdTable; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx

  IOWinsta = tagWINDOWSTATION::GetIOWinsta();
  v6 = IOWinsta;
  if ( !IOWinsta )
  {
    return 1LL;
  }
  v7 = *(_WORD *)(IOWinsta + 256);
  if ( !v7 )
  {
    return 1LL;
  }
  v8 = *(_DWORD *)(*a4 + 4) != 1;
  ForegroundKbdTable = GetForegroundKbdTable(*a4);
  if ( (*(_BYTE *)(W32GetUserSessionState(v10) + 15378) & 0x40) != 0 )
  {
    xxxSendSyntheticKeyEvent(0x5Bu, 1, v8, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v11) + 15379) & 1) != 0 )
  {
    xxxSendSyntheticKeyEvent(0x5Cu, 1, v8, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v12) + 15396) & 1) != 0 )
  {
    xxxSendSyntheticKeyEvent(0xA0u, 1, v8, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v13) + 15396) & 4) != 0 )
  {
    xxxSendSyntheticKeyEvent(0xA1u, 1, v8, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v14) + 15389) & 0x10) != 0 )
  {
    xxxSendSyntheticKeyEvent(0x86u, 1, v8, (__int64)ForegroundKbdTable);
  }
  *(_WORD *)(v6 + 258) |= 7u;
  xxxSendSyntheticKeyEvent(v7, 0, v8, (__int64)ForegroundKbdTable);
  return 0LL;
}
