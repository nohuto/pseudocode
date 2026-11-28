/*
 * XREFs of ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x180017550
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1800172E4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Syserror_map@std@@YAPEBDH@Z @ 0x180017720 (-_Syserror_map@std@@YAPEBDH@Z.c)
 */

_QWORD *__fastcall std::_Generic_error_category::message(__int64 a1, _QWORD *a2, int a3)
{
  size_t v4; // rbx
  const char *v5; // rax
  char *v6; // rdx
  __int64 v7; // rax

  v4 = 0LL;
  v5 = std::_Syserror_map(a3);
  a2[3] = 15LL;
  a2[2] = 0LL;
  v6 = "unknown error";
  if ( v5 )
    v6 = (char *)v5;
  *(_BYTE *)a2 = 0;
  if ( *v6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    v4 = v7;
  }
  std::string::assign(a2, v6, v4);
  return a2;
}
