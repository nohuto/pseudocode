/*
 * XREFs of ?IsSAS@@YA_NEPEAI@Z
 * Callers:
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionDoHotKeys
 *     EditionIsSAS
 *     EditionKeyEventLLHook
 * Callees:
 *     <none>
 */

bool __fastcall IsSAS(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // esi
  int v3; // ebp
  __int64 i; // rdi
  __int64 v6; // rcx
  bool result; // al
  int v8; // ebx
  __int64 v9; // rcx
  unsigned int v10; // ecx

  v2 = 0;
  v3 = (unsigned __int8)a1;
  for ( i = 0LL; ; i += 8LL )
  {
    if ( v2 >= 2 || !*(_DWORD *)(W32GetUserSessionState(a1) + i + 15036) )
    {
      return 0;
    }
    if ( v3 == *(_DWORD *)(W32GetUserSessionState(v6) + i + 15036) )
    {
      v8 = *(_DWORD *)(W32GetUserSessionState(a1) + 15028);
      if ( v8 == *(_DWORD *)(W32GetUserSessionState(v9) + i + 15032) )
      {
        break;
      }
    }
    ++v2;
  }
  v10 = *(_DWORD *)(W32GetUserSessionState(a1) + 15028);
  result = 1;
  *a2 = v10;
  return result;
}
