/*
 * XREFs of RegExists @ 0x14003C070
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140056BDC (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegExists(HKEY a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  LSTATUS Value; // eax
  BOOL v7; // esi
  HKEY phkResult; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  phkResult = 0LL;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( RegOpenKeyExW(a1, a2, 0, 0x20019u, &phkResult) || (a1 = phkResult) == 0LL )
      {
LABEL_9:
        SetLastError(0);
        return v3;
      }
    }
    else
    {
      phkResult = a1;
    }
    if ( a3 )
    {
      Value = RegQueryValueExW(a1, a3, 0LL, 0LL, 0LL, 0LL);
      a1 = phkResult;
      v7 = Value == 0;
    }
    else
    {
      v7 = 1;
    }
    if ( a2 )
      RegCloseKey(a1);
    v3 = v7;
    goto LABEL_9;
  }
  SetLastError(0x57u);
  return 0LL;
}
