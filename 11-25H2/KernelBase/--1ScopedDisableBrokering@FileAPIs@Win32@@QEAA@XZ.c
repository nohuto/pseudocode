/*
 * XREFs of ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x180105804
 * Callers:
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
