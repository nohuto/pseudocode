/*
 * XREFs of ?_Buy_nonzero@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ??$_Construct_n@$$V@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@E@std@@@std@@YAPEAEAEAV?$allocator@E@0@AEA_K@Z
 */

char *__fastcall std::vector<unsigned char>::_Buy_nonzero(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rax
  char *result; // rax
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v6 = a2;
  v4 = std::_Allocate_at_least_helper<std::allocator<unsigned char>>((__int64)a1, &v6);
  *a1 = v4;
  a1[1] = v4;
  result = (char *)v4 + a2;
  a1[2] = result;
  return result;
}
