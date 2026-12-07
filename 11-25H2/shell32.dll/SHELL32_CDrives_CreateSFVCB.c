/*
 * XREFs of SHELL32_CDrives_CreateSFVCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall SHELL32_CDrives_CreateSFVCB(struct IDriveFolderViewCallbackProvider *a1, CDrivesViewCallback **a2)
{
  CDrivesViewCallback *v4; // rcx
  CDrivesViewCallback *v5; // rax

  v4 = (CDrivesViewCallback *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = CDrivesViewCallback::CDrivesViewCallback(v4, a1);
  }
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
