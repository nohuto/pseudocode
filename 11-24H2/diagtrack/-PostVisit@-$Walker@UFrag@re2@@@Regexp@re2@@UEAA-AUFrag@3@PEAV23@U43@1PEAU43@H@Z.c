/*
 * XREFs of ?PostVisit@?$Walker@UFrag@re2@@@Regexp@re2@@UEAA?AUFrag@3@PEAV23@U43@1PEAU43@H@Z @ 0x1801C0570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_OWORD *__fastcall re2::Regexp::Walker<re2::Frag>::PostVisit(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = *a5;
  return result;
}
