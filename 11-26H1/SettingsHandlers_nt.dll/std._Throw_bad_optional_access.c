/*
 * XREFs of ?_Throw_bad_optional_access@std@@YAXXZ
 * Callers:
 *     ?value@?$optional@_N@std@@QEGAAAEA_NXZ
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ
 * Callees:
 *     _CxxThrowException_0
 */

void __noreturn std::_Throw_bad_optional_access(void)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v1; // [rsp+28h] [rbp-20h]

  pExceptionObject = &std::bad_optional_access::`vftable';
  v1 = 0LL;
  throw (std::bad_optional_access *)&pExceptionObject;
}
