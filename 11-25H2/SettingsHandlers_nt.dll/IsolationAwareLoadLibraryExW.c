/*
 * XREFs of IsolationAwareLoadLibraryExW
 * Callers:
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk
 */

HMODULE __fastcall IsolationAwareLoadLibraryExW(LPCWSTR lpLibFileName, __int64 a2, DWORD a3)
{
  int v5; // eax
  HMODULE Library; // rax
  HMODULE v8; // rsi
  BOOL v9; // ebx
  DWORD LastError; // edi
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( IsolationAwarePrivateT_SAbnPgpgk
    || IsolationAwarePrivateT_SqbjaYRiRY
    || (v5 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulCookie)) != 0 )
  {
    v5 = 1;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  Library = LoadLibraryExW(lpLibFileName, 0LL, a3);
  v8 = Library;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
  {
    v9 = Library == 0LL;
    if ( Library )
    {
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
    }
    DeactivateActCtx(0, ulCookie);
    if ( v9 )
    {
      SetLastError(LastError);
    }
  }
  return v8;
}
