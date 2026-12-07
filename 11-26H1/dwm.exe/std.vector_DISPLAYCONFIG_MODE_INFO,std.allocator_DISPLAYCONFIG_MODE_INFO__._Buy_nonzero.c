/*
 * XREFs of ?_Buy_nonzero@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@YAPEAUDISPLAYCONFIG_MODE_INFO@@AEAV?$allocator@UDISPLAYCONFIG_MODE_INFO@@@0@AEA_K@Z
 */

_QWORD *__fastcall std::vector<DISPLAYCONFIG_MODE_INFO>::_Buy_nonzero(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *result; // rax
  unsigned __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 > 0x3FFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v5 = a2;
  result = std::_Allocate_at_least_helper<std::allocator<DISPLAYCONFIG_MODE_INFO>>((__int64)a1, &v5);
  *a1 = result;
  a1[1] = result;
  a1[2] = &result[8 * a2];
  return result;
}
