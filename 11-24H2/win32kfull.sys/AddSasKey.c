/*
 * XREFs of ?AddSasKey@@YAHII@Z
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AddSasKey(__int64 a1, int a2)
{
  int v3; // ebp
  __int64 i; // rbx
  __int64 v5; // rcx

  v3 = a1;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(a1) + 8 * i + 15036) )
    {
      *(_DWORD *)(W32GetUserSessionState(a1) + 8 * i + 15036) = v3;
      *(_DWORD *)(W32GetUserSessionState(v5) + 8 * i + 15032) = a2;
      return 1LL;
    }
  }
  return 0LL;
}
