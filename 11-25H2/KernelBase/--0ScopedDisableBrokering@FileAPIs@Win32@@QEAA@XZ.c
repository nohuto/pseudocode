/*
 * XREFs of ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057B0
 * Callers:
 *     FindFirstFileExFromAppW @ 0x180105400 (FindFirstFileExFromAppW.c)
 *     _anonymous_namespace_::CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___ @ 0x1801055F4 (_anonymous_namespace_--CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___.c)
 *     _anonymous_namespace_::CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___ @ 0x180105738 (_anonymous_namespace_--CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___.c)
 *     CopyFileFromAppW @ 0x18012DD10 (CopyFileFromAppW.c)
 *     CreateDirectoryFromAppW @ 0x18012DDB0 (CreateDirectoryFromAppW.c)
 *     DeleteFileFromAppW @ 0x18012DEE0 (DeleteFileFromAppW.c)
 *     MoveFileFromAppW @ 0x18012DF80 (MoveFileFromAppW.c)
 *     RemoveDirectoryFromAppW @ 0x18012E030 (RemoveDirectoryFromAppW.c)
 *     ReplaceFileFromAppW @ 0x18012E0D0 (ReplaceFileFromAppW.c)
 *     SetFileAttributesFromAppW @ 0x18012E1A0 (SetFileAttributesFromAppW.c)
 * Callees:
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x180105840 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 */

Win32::FileAPIs::ScopedDisableBrokering *__fastcall Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering(
        Win32::FileAPIs::ScopedDisableBrokering *this)
{
  struct _TEB *v3; // rax

  *(_BYTE *)this = (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0;
  if ( Win32::FileAPIs::ScopedDisableBrokering::IsRequiredApiSetPresent() && !*(_BYTE *)this )
  {
    v3 = NtCurrentTeb();
    v3->SameTebFlags |= 0x8000u;
  }
  return this;
}
