/*
 * XREFs of ?CursorCrosshairHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CursorCrosshairHotkeyCallback(__int64 a1, __int64 a2)
{
  _BOOL8 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // [rsp+28h] [rbp-10h]
  BOOL v11; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20328) + 40LL) )
  {
    v11 = 0;
    if ( (unsigned int)xxxSystemParametersInfo(8244LL, 0LL, (__int64)&v11, 0LL) )
    {
      v2 = !v11;
      v11 = !v11;
      if ( (unsigned int)xxxSystemParametersInfo(8245LL, 0LL, v2, 2LL) )
      {
        v3 = UPDWORDPointer(8245LL);
        v4 = *(_QWORD *)(v3 + 8);
        v5 = *(_DWORD *)(v3 + 4);
        UserSessionState = W32GetUserSessionState(v7, v6);
        LODWORD(v10) = 4;
        FastWriteProfileValue(
          *(_QWORD *)(*(_QWORD *)(UserSessionState + 20328) + 40LL) + 200LL,
          v5,
          v4,
          4LL,
          (__int64)&v11,
          v10);
      }
    }
  }
  return 0LL;
}
