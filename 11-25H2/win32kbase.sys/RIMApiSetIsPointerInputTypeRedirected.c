/*
 * XREFs of RIMApiSetIsPointerInputTypeRedirected
 * Callers:
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 *     RIMUpdatePrimaryDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall RIMApiSetIsPointerInputTypeRedirected(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  v3 = 1;
  if ( (_DWORD)a1 == 2 )
  {
    v3 = 0;
    if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 328) )
    {
      v8 = *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 332);
LABEL_8:
      LOBYTE(v3) = v8 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC);
    }
  }
  else if ( (_DWORD)a1 == 3 )
  {
    v3 = 0;
    if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 336) )
    {
      v8 = *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 340);
      goto LABEL_8;
    }
  }
  return v3;
}
