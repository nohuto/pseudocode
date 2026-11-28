/*
 * XREFs of _anonymous_namespace_::CallUnbrokered__CreateFile2FromAppW_::_2_::_lambda_1___ @ 0x180127330
 * Callers:
 *     CreateFile2FromAppW @ 0x18010C380 (CreateFile2FromAppW.c)
 * Callees:
 *     CreateFile2 @ 0x180050F60 (CreateFile2.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F638 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x18010F6C8 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 */

HANDLE __fastcall anonymous_namespace_::CallUnbrokered__CreateFile2FromAppW_::_2_::_lambda_1___(__int64 a1)
{
  HANDLE File2; // rbx
  struct _TEB *v3; // rcx
  char v5; // [rsp+40h] [rbp+8h] BYREF

  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)&v5);
  File2 = CreateFile2(
            **(LPCWSTR **)a1,
            **(_DWORD **)(a1 + 8),
            **(_DWORD **)(a1 + 16),
            **(_DWORD **)(a1 + 24),
            **(LPCREATEFILE2_EXTENDED_PARAMETERS **)(a1 + 32));
  if ( Win32::FileAPIs::ScopedDisableBrokering::IsRequiredApiSetPresent() && !v5 )
  {
    v3 = NtCurrentTeb();
    v3->SameTebFlags &= ~0x8000u;
  }
  return File2;
}
