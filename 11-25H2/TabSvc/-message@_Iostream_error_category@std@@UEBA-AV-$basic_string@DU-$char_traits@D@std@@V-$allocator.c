/*
 * XREFs of ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x1800175C0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1800172E4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Syserror_map@std@@YAPEBDH@Z @ 0x180017720 (-_Syserror_map@std@@YAPEBDH@Z.c)
 */

_QWORD *__fastcall std::_Iostream_error_category::message(__int64 a1, _QWORD *a2, int a3)
{
  size_t v3; // rdi
  size_t v5; // r8
  char *v6; // rdx
  const char *v7; // rax
  __int64 v8; // rax

  v3 = 0LL;
  if ( a3 == 1 )
  {
    a2[3] = 15LL;
    v5 = 21LL;
    a2[2] = 0LL;
    *(_BYTE *)a2 = 0;
    v6 = "iostream stream error";
  }
  else
  {
    v7 = std::_Syserror_map(a3);
    a2[3] = 15LL;
    a2[2] = 0LL;
    v6 = "unknown error";
    if ( v7 )
      v6 = (char *)v7;
    *(_BYTE *)a2 = 0;
    if ( *v6 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v6[v8] );
      v3 = v8;
    }
    v5 = v3;
  }
  std::string::assign(a2, v6, v5);
  return a2;
}
