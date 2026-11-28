/*
 * XREFs of _anonymous_namespace_::CallUnbrokered__CopyFileFromAppW_::_1_::_lambda_1___ @ 0x180137780
 * Callers:
 *     CopyFileFromAppW @ 0x180137A70 (CopyFileFromAppW.c)
 * Callees:
 *     CopyFileW @ 0x1800F8920 (CopyFileW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F638 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F68C (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 */

__int64 __fastcall anonymous_namespace_::CallUnbrokered__CopyFileFromAppW_::_1_::_lambda_1___(__int64 a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  LODWORD(a1) = CopyFileW(**(LPCWSTR **)a1, **(LPCWSTR **)(a1 + 8), **(_DWORD **)(a1 + 16));
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  return (unsigned int)a1;
}
