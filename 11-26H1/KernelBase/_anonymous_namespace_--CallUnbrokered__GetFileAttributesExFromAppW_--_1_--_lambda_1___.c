/*
 * XREFs of _anonymous_namespace_::CallUnbrokered__GetFileAttributesExFromAppW_::_1_::_lambda_1___ @ 0x180137844
 * Callers:
 *     GetFileAttributesExFromAppW @ 0x1801111F0 (GetFileAttributesExFromAppW.c)
 * Callees:
 *     GetFileAttributesExW @ 0x1800C0700 (GetFileAttributesExW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F638 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F68C (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 */

__int64 __fastcall anonymous_namespace_::CallUnbrokered__GetFileAttributesExFromAppW_::_1_::_lambda_1___(__int64 a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  LODWORD(a1) = GetFileAttributesExW(**(LPCWSTR **)a1, **(GET_FILEEX_INFO_LEVELS **)(a1 + 8), **(LPVOID **)(a1 + 16));
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  return (unsigned int)a1;
}
