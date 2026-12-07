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
  __int64 v6; // rdx
  __int64 v7; // rbp
  unsigned __int16 v8; // r14
  char v9; // di
  struct tagKbdLayer *ForegroundKbdTable; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx

  IOWinsta = tagWINDOWSTATION::GetIOWinsta();
  v7 = IOWinsta;
  if ( !IOWinsta )
  {
    return 1LL;
  }
  v8 = *(_WORD *)(IOWinsta + 256);
  if ( !v8 )
  {
    return 1LL;
  }
  v9 = *(_DWORD *)(*a4 + 4) != 1;
  ForegroundKbdTable = GetForegroundKbdTable(*a4, v6);
  if ( (*(_BYTE *)(W32GetUserSessionState(v12, v11) + 15378) & 0x40) != 0 )
  {
    xxxSendSyntheticKeyEvent(0x5Bu, 1LL, v9, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v14, v13) + 15379) & 1) != 0 )
  {
    xxxSendSyntheticKeyEvent(0x5Cu, 1LL, v9, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v16, v15) + 15396) & 1) != 0 )
  {
    xxxSendSyntheticKeyEvent(0xA0u, 1LL, v9, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v18, v17) + 15396) & 4) != 0 )
  {
    xxxSendSyntheticKeyEvent(0xA1u, 1LL, v9, (__int64)ForegroundKbdTable);
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v20, v19) + 15389) & 0x10) != 0 )
  {
    xxxSendSyntheticKeyEvent(0x86u, 1LL, v9, (__int64)ForegroundKbdTable);
  }
  *(_WORD *)(v7 + 258) |= 7u;
  xxxSendSyntheticKeyEvent(v8, 0LL, v9, (__int64)ForegroundKbdTable);
  return 0LL;
}
