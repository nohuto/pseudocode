/*
 * XREFs of ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1800476E8
 * Callers:
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x1801872C0 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 *     ?value@?$optional@_N@std@@QEGAAAEA_NXZ @ 0x180199EA0 (-value@-$optional@_N@std@@QEGAAAEA_NXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 */

void __noreturn std::_Throw_bad_optional_access(void)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v1; // [rsp+28h] [rbp-20h]

  pExceptionObject = &std::bad_optional_access::`vftable';
  v1 = 0LL;
  throw (std::bad_optional_access *)&pExceptionObject;
}
