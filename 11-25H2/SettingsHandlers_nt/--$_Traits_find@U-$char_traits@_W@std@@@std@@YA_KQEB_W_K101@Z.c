/*
 * XREFs of ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1802C7390
 * Callers:
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1802C7BA4 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_find<std::char_traits<wchar_t>>(
        _WORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned __int64 a5)
{
  _WORD *v6; // r10
  unsigned __int64 v7; // rdx
  __int16 v9; // di
  _WORD *v10; // rsi
  _WORD *v11; // rdx
  __int64 v12; // rax
  _WORD *v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // r9
  _WORD *v16; // rdx

  v6 = a1;
  if ( a5 > a2 )
    return -1LL;
  v7 = a2 - a5;
  if ( !a5 )
    return 0LL;
  v9 = *a4;
  v10 = &a1[v7];
LABEL_5:
  v11 = a1;
  v12 = (char *)(v10 + 1) - (char *)a1;
  v13 = 0LL;
  v14 = v12 >> 1;
  if ( v14 )
  {
    while ( *v11 != v9 )
    {
      if ( v14 == 1 )
        goto LABEL_10;
      --v14;
      ++v11;
    }
    v13 = v11;
  }
LABEL_10:
  if ( !v13 )
    return -1LL;
  v15 = a5;
  v16 = a4;
  while ( v15 )
  {
    if ( *(_WORD *)((char *)v16 + (char *)v13 - (char *)a4) != *v16 )
    {
      a1 = v13 + 1;
      goto LABEL_5;
    }
    --v15;
    ++v16;
  }
  return v13 - v6;
}
