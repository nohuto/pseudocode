/*
 * XREFs of ?CursorCrosshairHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CursorCrosshairHotkeyCallback(__int64 a1)
{
  _BOOL8 v1; // r8
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // [rsp+28h] [rbp-10h]
  BOOL v9; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 20328) + 40LL) )
  {
    v9 = 0;
    if ( (unsigned int)xxxSystemParametersInfo(8244LL, 0LL, (__int64)&v9, 0LL) )
    {
      v1 = !v9;
      v9 = !v9;
      if ( (unsigned int)xxxSystemParametersInfo(8245LL, 0LL, v1, 2LL) )
      {
        v2 = UPDWORDPointer(8245LL);
        v3 = *(_QWORD *)(v2 + 8);
        v4 = *(_DWORD *)(v2 + 4);
        UserSessionState = W32GetUserSessionState(v5);
        LODWORD(v8) = 4;
        FastWriteProfileValue(
          *(_QWORD *)(*(_QWORD *)(UserSessionState + 20328) + 40LL) + 200LL,
          v4,
          v3,
          4LL,
          (__int64)&v9,
          v8);
      }
    }
  }
  return 0LL;
}
