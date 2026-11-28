/*
 * XREFs of _anonymous_namespace_::CallUnbrokered__FindFirstFileExFromAppW_::_2_::_lambda_1___ @ 0x180126D5C
 * Callers:
 *     FindFirstFileExFromAppW @ 0x180118AA0 (FindFirstFileExFromAppW.c)
 * Callees:
 *     FindFirstFileExW @ 0x18007E1A0 (FindFirstFileExW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F638 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x18010F6C8 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 */

HANDLE __fastcall anonymous_namespace_::CallUnbrokered__FindFirstFileExFromAppW_::_2_::_lambda_1___(__int64 a1)
{
  HANDLE FirstFile; // rbx
  struct _TEB *v3; // rcx
  char v5; // [rsp+40h] [rbp+8h] BYREF

  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v5);
  FirstFile = FindFirstFileExW(
                **(LPCWSTR **)a1,
                (FINDEX_INFO_LEVELS)**(_DWORD **)(a1 + 8),
                **(LPVOID **)(a1 + 16),
                (FINDEX_SEARCH_OPS)**(_DWORD **)(a1 + 24),
                **(LPVOID **)(a1 + 32),
                **(_DWORD **)(a1 + 40));
  if ( Win32::FileAPIs::ScopedDisableBrokering::IsRequiredApiSetPresent() && !v5 )
  {
    v3 = NtCurrentTeb();
    v3->SameTebFlags &= ~0x8000u;
  }
  return FirstFile;
}
