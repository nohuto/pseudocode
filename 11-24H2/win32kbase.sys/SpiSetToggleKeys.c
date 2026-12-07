/*
 * XREFs of ?SpiSetToggleKeys@@YAHKPEAXHHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?WriteRegStringValue@@YAHIPEBG0@Z
 *     __security_check_cookie
 *     ApiSetEditionCallAccessibilityHook
 *     ApiSetEditionPostShellHookMessages
 *     memmove
 *     memset
 */

__int64 __fastcall SpiSetToggleKeys(int a1, unsigned int *a2, int a3, unsigned int a4, int *a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 UserSessionState; // rsi
  __int64 v13; // rcx
  int v14; // ecx
  unsigned int v15; // r9d
  size_t v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v24; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int16 v25[40]; // [rsp+30h] [rbp-78h] BYREF

  memset(v25, 0, sizeof(v25));
  UserSessionState = W32GetUserSessionState(v10, v9);
  if ( (a1 & 0xFFFFFFF7) != 0 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  if ( *a2 != 8 )
  {
    return 0LL;
  }
  v13 = a2[1];
  if ( (a2[1] & 0x3F) != (_DWORD)v13 )
  {
    return 0LL;
  }
  v14 = *(_DWORD *)(W32GetUserSessionState(v13, v11) + 22100);
  v15 = a2[1] | 2;
  if ( (v14 & 2) == 0 )
  {
    v15 = a2[1] & 0xFFFFFFFD;
  }
  a2[1] = v15;
  if ( a3 )
  {
    RtlStringCchPrintfW(v25, 40LL, L"%d");
    a4 = (unsigned int)WriteRegStringValue(0x11u, L"Flags", v25);
    *a5 = a4;
  }
  if ( !a4 )
  {
    return 0LL;
  }
  v16 = *a2;
  v24 = *(_QWORD *)(UserSessionState + 22096);
  memmove((void *)(UserSessionState + 22096), a2, v16);
  *(_DWORD *)(UserSessionState + 22096) = 8;
  SetAccessEnabledFlag(v18, v17);
  ApiSetEditionCallAccessibilityHook(4LL, v19, v20, v21);
  ApiSetEditionPostShellHookMessages(v22, 4LL, (__int64)&v24, UserSessionState + 22096);
  return 1LL;
}
