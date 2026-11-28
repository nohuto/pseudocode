/*
 * XREFs of _anonymous_namespace_::CallUnbrokered__CreateDirectoryFromAppW_::_1_::_lambda_1___ @ 0x1801377C8
 * Callers:
 *     CreateDirectoryFromAppW @ 0x180137B20 (CreateDirectoryFromAppW.c)
 * Callees:
 *     CreateDirectoryW @ 0x18007B370 (CreateDirectoryW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F638 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F68C (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 */

__int64 __fastcall anonymous_namespace_::CallUnbrokered__CreateDirectoryFromAppW_::_1_::_lambda_1___(__int64 a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  LODWORD(a1) = CreateDirectoryW(**(LPCWSTR **)a1, **(LPSECURITY_ATTRIBUTES **)(a1 + 8));
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  return (unsigned int)a1;
}
