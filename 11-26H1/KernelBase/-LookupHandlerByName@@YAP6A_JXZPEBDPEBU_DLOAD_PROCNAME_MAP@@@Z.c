/*
 * XREFs of ?LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z @ 0x1800F0214
 * Callers:
 *     DelayLoadFailureHookLookup @ 0x1800F00A0 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 (*__fastcall LookupHandlerByName(const char *a1, const struct _DLOAD_PROCNAME_MAP *a2))(void)
{
  __int64 v2; // r9
  int v3; // r10d
  int v5; // r8d
  __int64 v7; // rdi
  __int64 v8; // r11
  int v9; // eax

  v2 = 0LL;
  v3 = 0;
  v5 = *(_DWORD *)a2 - 1;
  while ( v5 >= v3 )
  {
    v7 = *((_QWORD *)a2 + 1);
    v8 = (v5 + v3) / 2;
    v9 = strcmp(a1, *(const char **)(v7 + 16 * v8));
    if ( v9 >= 0 )
    {
      if ( v9 <= 0 )
        return *(__int64 (**)(void))(v7 + 16 * v8 + 8);
      v3 = v8 + 1;
    }
    else
    {
      v5 = v8 - 1;
    }
  }
  return (__int64 (*)(void))v2;
}
