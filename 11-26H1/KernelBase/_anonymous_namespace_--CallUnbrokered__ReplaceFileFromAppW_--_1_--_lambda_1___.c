/*
 * XREFs of _anonymous_namespace_::CallUnbrokered__ReplaceFileFromAppW_::_1_::_lambda_1___ @ 0x180137918
 * Callers:
 *     ReplaceFileFromAppW @ 0x180137E40 (ReplaceFileFromAppW.c)
 * Callees:
 *     ReplaceFileW @ 0x1800D33F0 (ReplaceFileW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F638 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F68C (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 */

__int64 __fastcall anonymous_namespace_::CallUnbrokered__ReplaceFileFromAppW_::_1_::_lambda_1___(__int64 a1)
{
  char v3; // [rsp+40h] [rbp+8h] BYREF

  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  LODWORD(a1) = ReplaceFileW(
                  **(LPCWSTR **)a1,
                  **(LPCWSTR **)(a1 + 8),
                  **(LPCWSTR **)(a1 + 16),
                  **(_DWORD **)(a1 + 24),
                  **(LPVOID **)(a1 + 32),
                  **(LPVOID **)(a1 + 40));
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v3);
  return (unsigned int)a1;
}
