/*
 * XREFs of ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F68C
 * Callers:
 *     _anonymous_namespace_::CallUnbrokered__CopyFileFromAppW_::_1_::_lambda_1___ @ 0x180137780 (_anonymous_namespace_--CallUnbrokered__CopyFileFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::CallUnbrokered__CreateDirectoryFromAppW_::_1_::_lambda_1___ @ 0x1801377C8 (_anonymous_namespace_--CallUnbrokered__CreateDirectoryFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::CallUnbrokered__DeleteFileFromAppW_::_1_::_lambda_1___ @ 0x180137808 (_anonymous_namespace_--CallUnbrokered__DeleteFileFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::CallUnbrokered__GetFileAttributesExFromAppW_::_1_::_lambda_1___ @ 0x180137844 (_anonymous_namespace_--CallUnbrokered__GetFileAttributesExFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::CallUnbrokered__MoveFileFromAppW_::_1_::_lambda_1___ @ 0x18013788C (_anonymous_namespace_--CallUnbrokered__MoveFileFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::CallUnbrokered__RemoveDirectoryFromAppW_::_1_::_lambda_1___ @ 0x1801378DC (_anonymous_namespace_--CallUnbrokered__RemoveDirectoryFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::CallUnbrokered__ReplaceFileFromAppW_::_1_::_lambda_1___ @ 0x180137918 (_anonymous_namespace_--CallUnbrokered__ReplaceFileFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::CallUnbrokered__SetFileAttributesFromAppW_::_1_::_lambda_1___ @ 0x180137980 (_anonymous_namespace_--CallUnbrokered__SetFileAttributesFromAppW_--_1_--_lambda_1___.c)
 * Callees:
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x18010F6C8 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 */

void __fastcall Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering(
        Win32::FileAPIs::ScopedDisableBrokering *this)
{
  struct _TEB *v2; // rax

  if ( Win32::FileAPIs::ScopedDisableBrokering::IsRequiredApiSetPresent() && !*(_BYTE *)this )
  {
    v2 = NtCurrentTeb();
    v2->SameTebFlags &= ~0x8000u;
  }
}
