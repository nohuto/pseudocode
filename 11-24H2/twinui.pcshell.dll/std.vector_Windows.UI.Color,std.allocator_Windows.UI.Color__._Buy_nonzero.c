/*
 * XREFs of ?_Buy_nonzero@?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@AEAAX_K@Z
 * Callers:
 *     _dynamic_initializer_for__BlockError__
 *     _dynamic_initializer_for__BlockIdle__
 *     _dynamic_initializer_for__BlockListening__
 *     _dynamic_initializer_for__BlockThinking__
 *     _dynamic_initializer_for__listening__
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 */

char *__fastcall std::vector<Windows::UI::Color>::_Buy_nonzero(_QWORD *a1, unsigned __int64 a2)
{
  __int64 size_of; // rax
  char *v5; // rax
  char *result; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  size_of = std::_Get_size_of_n<4>(a2);
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *a1 = v5;
  a1[1] = v5;
  result = &v5[4 * a2];
  a1[2] = result;
  return result;
}
