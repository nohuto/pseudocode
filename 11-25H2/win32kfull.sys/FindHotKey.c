/*
 * XREFs of ?FindHotKey@@YAPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HIIPEAPEAU1@@Z
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

struct tagHOTKEY *__fastcall FindHotKey(
        struct tagTHREADINFO *a1,
        struct tagWND *a2,
        int a3,
        __int16 a4,
        unsigned int a5,
        struct tagHOTKEY **a6)
{
  __int64 v10; // r11
  struct tagHOTKEY *result; // rax
  __int64 v12; // rcx

  *a6 = 0LL;
  v10 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 8LL * (a5 & 0x7F) + 13968);
  result = 0LL;
  while ( v10 )
  {
    if ( *(struct tagTHREADINFO **)v10 == a1 && *(_DWORD *)(v10 + 40) == a3 )
    {
      v12 = a2 ? *(_QWORD *)a2 : 0LL;
      if ( *(_QWORD *)(v10 + 16) == v12 )
      {
        *a6 = (struct tagHOTKEY *)v10;
      }
    }
    if ( *(_WORD *)(v10 + 32) == a4 && *(_DWORD *)(v10 + 36) == a5 )
    {
      result = (struct tagHOTKEY *)v10;
    }
    if ( *a6 && result )
    {
      break;
    }
    v10 = *(_QWORD *)(v10 + 48);
  }
  return result;
}
