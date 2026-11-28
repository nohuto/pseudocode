/*
 * XREFs of __GSHandlerCheckCommon @ 0x180130A58
 * Callers:
 *     __GSHandlerCheck @ 0x180130A34 (__GSHandlerCheck.c)
 *     __GSHandlerCheck_SEH @ 0x180198148 (__GSHandlerCheck_SEH.c)
 * Callees:
 *     ??$__GetV3FrameOffset@U_GsFailureOnError@__gshandler_internal@@@@YA_KPEBUUNWIND_INFO_V3@@@Z @ 0x1801308DC (--$__GetV3FrameOffset@U_GsFailureOnError@__gshandler_internal@@@@YA_KPEBUUNWIND_INFO_V3@@@Z.c)
 */

__int64 __fastcall _GSHandlerCheckCommon(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rcx

  v2 = (_BYTE *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 8LL));
  if ( (*v2 & 7u) >= 3 )
    return __GetV3FrameOffset<__gshandler_internal::_GsFailureOnError>(v2);
  if ( (v2[3] & 0xF) != 0 )
    return v2[3] & 0xF0;
  return 0LL;
}
