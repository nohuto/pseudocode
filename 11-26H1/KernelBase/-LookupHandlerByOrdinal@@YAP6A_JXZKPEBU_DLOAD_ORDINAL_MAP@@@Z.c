/*
 * XREFs of ?LookupHandlerByOrdinal@@YAP6A_JXZKPEBU_DLOAD_ORDINAL_MAP@@@Z @ 0x180145020
 * Callers:
 *     DelayLoadFailureHookLookup @ 0x1800F00A0 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 (*__fastcall LookupHandlerByOrdinal(unsigned int a1, const struct _DLOAD_ORDINAL_MAP *a2))(void)
{
  __int64 v2; // r10
  int v3; // r9d
  int v5; // r8d
  int v6; // eax
  __int64 v7; // rdx

  v2 = 0LL;
  v3 = 0;
  v5 = *(_DWORD *)a2 - 1;
  while ( v5 >= v3 )
  {
    v6 = (v5 + v3) / 2;
    v7 = *((_QWORD *)a2 + 1);
    if ( a1 >= *(_DWORD *)(v7 + 16LL * v6) )
    {
      if ( a1 <= *(_DWORD *)(v7 + 16LL * v6) )
        return *(__int64 (**)(void))(v7 + 16LL * v6 + 8);
      v3 = v6 + 1;
    }
    else
    {
      v5 = v6 - 1;
    }
  }
  return (__int64 (*)(void))v2;
}
