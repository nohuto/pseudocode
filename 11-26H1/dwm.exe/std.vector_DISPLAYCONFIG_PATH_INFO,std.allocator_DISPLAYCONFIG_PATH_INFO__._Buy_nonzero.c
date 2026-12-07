/*
 * XREFs of ?_Buy_nonzero@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@YAPEAUDISPLAYCONFIG_PATH_INFO@@AEAV?$allocator@UDISPLAYCONFIG_PATH_INFO@@@0@AEA_K@Z
 */

_QWORD *__fastcall std::vector<DISPLAYCONFIG_PATH_INFO>::_Buy_nonzero(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *result; // rax
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 > 0x38E38E38E38E38ELL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v6 = a2;
  v4 = std::_Allocate_at_least_helper<std::allocator<DISPLAYCONFIG_PATH_INFO>>((__int64)a1, &v6);
  *a1 = v4;
  a1[1] = v4;
  result = &v4[9 * a2];
  a1[2] = result;
  return result;
}
