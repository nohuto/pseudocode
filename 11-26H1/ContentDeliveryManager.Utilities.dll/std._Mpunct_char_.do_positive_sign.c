/*
 * XREFs of ?do_positive_sign@?$_Mpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z
 *     strlen_0
 */

_QWORD *__fastcall std::_Mpunct<char>::do_positive_sign(__int64 a1, _QWORD *a2)
{
  char *v2; // rdi
  size_t v3; // rax

  v2 = *(char **)(a1 + 40);
  v3 = 0LL;
  a2[3] = 15LL;
  a2[2] = 0LL;
  *(_BYTE *)a2 = 0;
  if ( *v2 )
  {
    v3 = strlen_0(v2);
  }
  std::string::assign(a2, v2, v3);
  return a2;
}
