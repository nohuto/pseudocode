/*
 * XREFs of ?PreVisit@?$Walker@UFrag@re2@@@Regexp@re2@@UEAA?AUFrag@3@PEAV23@U43@PEA_N@Z @ 0x1801C0EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_OWORD *__fastcall re2::Regexp::Walker<re2::Frag>::PreVisit(__int64 a1, _OWORD *a2, __int64 a3, _OWORD *a4)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = *a4;
  return result;
}
