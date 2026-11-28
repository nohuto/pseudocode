/*
 * XREFs of _lambda_fa92eaf0ea073e6d5633bc7a84cbc21b_::__lambda_fa92eaf0ea073e6d5633bc7a84cbc21b_ @ 0x1802D1694
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_f7b7fa45c2588c936f88aa795c0894ad____::_1_::dtor$1 @ 0x1803C037E (_CGlobalRudeWindowManager--ForEachWindow__lambda_f7b7fa45c2588c936f88aa795c0894ad____--_1_--dtor.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall lambda_fa92eaf0ea073e6d5633bc7a84cbc21b_::__lambda_fa92eaf0ea073e6d5633bc7a84cbc21b_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
