/*
 * XREFs of ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x1802201C8
 * Callers:
 *     ?lock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ @ 0x1802203F8 (-lock@-$unique_lock@Vmutex@std@@@std@@QEAAXXZ.c)
 *     ?unlock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ @ 0x180220490 (-unlock@-$unique_lock@Vmutex@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@@Z @ 0x18021F2D4 (--0_System_error@std@@IEAA@Verror_code@1@@Z.c)
 */

void __fastcall __noreturn std::_Throw_system_error(unsigned int a1)
{
  unsigned int v1; // [rsp+20h] [rbp-48h] BYREF
  void ***v2; // [rsp+28h] [rbp-40h]
  _QWORD pExceptionObject[7]; // [rsp+30h] [rbp-38h] BYREF

  v1 = a1;
  v2 = &`std::_Immortalize_memcpy_image<std::_Generic_error_category>'::`2'::_Static;
  std::_System_error::_System_error((__int64)pExceptionObject, &v1);
  pExceptionObject[0] = &std::_System_error::`vftable';
  throw (std::system_error *)pExceptionObject;
}
