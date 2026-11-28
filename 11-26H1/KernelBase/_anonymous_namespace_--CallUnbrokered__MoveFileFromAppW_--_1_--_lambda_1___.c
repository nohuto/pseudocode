/*
 * XREFs of _anonymous_namespace_::CallUnbrokered__MoveFileFromAppW_::_1_::_lambda_1___ @ 0x18013788C
 * Callers:
 *     MoveFileFromAppW @ 0x180137CF0 (MoveFileFromAppW.c)
 * Callees:
 *     MoveFileWithProgressW @ 0x1800ED280 (MoveFileWithProgressW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F638 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F68C (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 */

__int64 __fastcall anonymous_namespace_::CallUnbrokered__MoveFileFromAppW_::_1_::_lambda_1___(LPCWSTR **a1)
{
  char v3; // [rsp+40h] [rbp+8h] BYREF

  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  LODWORD(a1) = MoveFileWithProgressW(**a1, *a1[1], 0LL, 0LL, 2u);
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  return (unsigned int)a1;
}
