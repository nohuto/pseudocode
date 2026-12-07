/*
 * XREFs of ?__scrt_throw_std_bad_alloc@@YAXXZ
 * Callers:
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KW4align_val_t@std@@@Z
 * Callees:
 *     ??0bad_alloc@std@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __noreturn __scrt_throw_std_bad_alloc(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}
