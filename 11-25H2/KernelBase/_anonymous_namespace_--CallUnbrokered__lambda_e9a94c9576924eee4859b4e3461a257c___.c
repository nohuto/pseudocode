/*
 * XREFs of _anonymous_namespace_::CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___ @ 0x1801055F4
 * Callers:
 *     GetFileAttributesExFromAppW @ 0x180105540 (GetFileAttributesExFromAppW.c)
 * Callees:
 *     GetFileAttributesExW @ 0x18001C320 (GetFileAttributesExW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057B0 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x180105840 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 */

__int64 __fastcall anonymous_namespace_::CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___(__int64 a1)
{
  unsigned int FileAttributes; // ebx
  struct _TEB *v3; // rcx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v5);
  FileAttributes = GetFileAttributesExW(**(LPCWSTR **)a1, **(GET_FILEEX_INFO_LEVELS **)(a1 + 8), **(LPVOID **)(a1 + 16));
  if ( Win32::FileAPIs::ScopedDisableBrokering::IsRequiredApiSetPresent() && !v5 )
  {
    v3 = NtCurrentTeb();
    v3->SameTebFlags &= ~0x8000u;
  }
  return FileAttributes;
}
