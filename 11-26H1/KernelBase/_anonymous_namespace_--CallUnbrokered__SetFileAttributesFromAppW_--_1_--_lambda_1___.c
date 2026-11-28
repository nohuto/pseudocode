/*
 * XREFs of _anonymous_namespace_::CallUnbrokered__SetFileAttributesFromAppW_::_1_::_lambda_1___ @ 0x180137980
 * Callers:
 *     SetFileAttributesFromAppW @ 0x180137F30 (SetFileAttributesFromAppW.c)
 * Callees:
 *     SetFileAttributesW @ 0x1800F2270 (SetFileAttributesW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F638 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F68C (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 */

__int64 __fastcall anonymous_namespace_::CallUnbrokered__SetFileAttributesFromAppW_::_1_::_lambda_1___(__int64 a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  LODWORD(a1) = SetFileAttributesW(**(LPCWSTR **)a1, **(_DWORD **)(a1 + 8));
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  return (unsigned int)a1;
}
