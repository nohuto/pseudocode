/*
 * XREFs of ?_Buy_nonzero@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ??$_Construct_n@PEBGPEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K$$QEAPEBG1@Z
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@G@std@@@std@@YAPEAGAEAV?$allocator@G@0@AEA_K@Z
 */

char *__fastcall std::vector<unsigned short>::_Buy_nonzero(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *result; // rax
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v6 = a2;
  v4 = (char *)std::_Allocate_at_least_helper<std::allocator<unsigned short>>((__int64)a1, &v6);
  *a1 = v4;
  a1[1] = v4;
  result = &v4[2 * a2];
  a1[2] = result;
  return result;
}
