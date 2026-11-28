/*
 * XREFs of _anonymous_namespace_::CallUnbrokered__RemoveDirectoryFromAppW_::_1_::_lambda_1___ @ 0x1801378DC
 * Callers:
 *     RemoveDirectoryFromAppW @ 0x180137DA0 (RemoveDirectoryFromAppW.c)
 * Callees:
 *     RemoveDirectoryW @ 0x180105A10 (RemoveDirectoryW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F638 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F68C (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 */

__int64 __fastcall anonymous_namespace_::CallUnbrokered__RemoveDirectoryFromAppW_::_1_::_lambda_1___(LPCWSTR **a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  LODWORD(a1) = RemoveDirectoryW(**a1);
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  return (unsigned int)a1;
}
