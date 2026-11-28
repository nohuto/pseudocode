/*
 * XREFs of ?LookupHandlerByOrdinal@@YAP6A_JXZKPEBU_DLOAD_ORDINAL_MAP@@@Z @ 0x18013BE20
 * Callers:
 *     DelayLoadFailureHookLookup @ 0x1800EDE40 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 (*__fastcall LookupHandlerByOrdinal(unsigned int a1, const struct _DLOAD_ORDINAL_MAP *a2))(void)
{
  __int64 v2; // r9
  int v3; // r10d
  int v4; // r8d
  int v6; // eax
  __int64 v7; // rdx

  v2 = 0LL;
  v3 = 0;
  v4 = *(_DWORD *)a2 - 1;
  while ( v4 >= v3 )
  {
    v6 = (v4 + v3) / 2;
    v7 = *((_QWORD *)a2 + 1);
    if ( a1 >= *(_DWORD *)(v7 + 16LL * v6) )
    {
      if ( a1 <= *(_DWORD *)(v7 + 16LL * v6) )
        return *(__int64 (**)(void))(v7 + 16LL * v6 + 8);
      v3 = v6 + 1;
    }
    else
    {
      v4 = v6 - 1;
    }
  }
  return (__int64 (*)(void))v2;
}
