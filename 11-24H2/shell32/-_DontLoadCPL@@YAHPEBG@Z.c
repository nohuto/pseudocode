/*
 * XREFs of ?_DontLoadCPL@@YAHPEBG@Z @ 0x180226C58
 * Callers:
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x180071AD8 (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 */

_BOOL8 __fastcall _DontLoadCPL(LPCWSTR pszStr2)
{
  struct _DPA *v2; // rcx
  BOOL v3; // ebx
  int v4; // esi
  int v5; // ebp
  const WCHAR *Ptr; // rax

  if ( SHGetValueW(HKEY_CURRENT_USER, L"Control Panel\\don't load", pszStr2, 0LL, 0LL, 0LL)
    && SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\don't load",
         pszStr2,
         0LL,
         0LL,
         0LL) )
  {
    AcquireSRWLockShared(&g_srwDontLoadLock);
    v2 = g_dpaDontLoadCpl;
    v3 = 0;
    if ( g_dpaDontLoadCpl )
    {
      v4 = *(_DWORD *)g_dpaDontLoadCpl;
      v5 = 0;
      if ( *(int *)g_dpaDontLoadCpl > 0 )
      {
        while ( !v3 )
        {
          Ptr = (const WCHAR *)DPA_GetPtr(v2, v5++);
          v3 = StrCmpICW(Ptr, pszStr2) == 0;
          if ( v5 >= v4 )
            break;
          v2 = g_dpaDontLoadCpl;
        }
      }
    }
    ReleaseSRWLockShared(&g_srwDontLoadLock);
  }
  else
  {
    return 1;
  }
  return v3;
}
