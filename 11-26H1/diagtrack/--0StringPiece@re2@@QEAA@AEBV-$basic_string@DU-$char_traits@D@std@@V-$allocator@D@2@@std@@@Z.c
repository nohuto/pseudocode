/*
 * XREFs of ??0StringPiece@re2@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801E8F34
 * Callers:
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x180103D20 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall re2::StringPiece::StringPiece(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax

  v2 = a2;
  if ( a2[3] > 0xFuLL )
    v2 = (_QWORD *)*a2;
  *a1 = v2;
  a1[1] = a2[2];
  return a1;
}
