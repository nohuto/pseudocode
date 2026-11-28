/*
 * XREFs of CreateInstance_CFolderOptionsCommand_ @ 0x1802178F4
 * Callers:
 *     CFolderOptionsCommand_CreateInstance @ 0x1801CBAE0 (CFolderOptionsCommand_CreateInstance.c)
 * Callees:
 *     ??0CFolderOptionsCommand@@QEAA@XZ @ 0x1802179A8 (--0CFolderOptionsCommand@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstance_CFolderOptionsCommand_(__int64 a1, _QWORD *a2)
{
  CFolderOptionsCommand *v4; // rax
  CFolderOptionsCommand *v5; // rax
  CFolderOptionsCommand *v6; // rbx
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = (CFolderOptionsCommand *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CFolderOptionsCommand::CFolderOptionsCommand(v4);
    v6 = v5;
    if ( v5 )
      (*(void (__fastcall **)(CFolderOptionsCommand *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    v7 = (**(__int64 (__fastcall ***)(CFolderOptionsCommand *, __int64, _QWORD *))v6)(v6, a1, a2);
  else
    v7 = -2147024882;
  if ( v6 )
    (*(void (__fastcall **)(CFolderOptionsCommand *))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
