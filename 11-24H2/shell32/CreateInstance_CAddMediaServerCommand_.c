/*
 * XREFs of CreateInstance_CAddMediaServerCommand_ @ 0x1801C8688
 * Callers:
 *     CAddMediaServerCommand_CreateInstance @ 0x1802AFFD0 (CAddMediaServerCommand_CreateInstance.c)
 * Callees:
 *     ??0CAddMediaServerCommand@@QEAA@XZ @ 0x1802280C8 (--0CAddMediaServerCommand@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateInstance_CAddMediaServerCommand_(__int64 a1, _QWORD *a2)
{
  CAddMediaServerCommand *v4; // rax
  CAddMediaServerCommand *v5; // rax
  CAddMediaServerCommand *v6; // rbx
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = (CAddMediaServerCommand *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CAddMediaServerCommand::CAddMediaServerCommand(v4);
    v6 = v5;
    if ( v5 )
      (*(void (__fastcall **)(CAddMediaServerCommand *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    v7 = (**(__int64 (__fastcall ***)(CAddMediaServerCommand *, __int64, _QWORD *))v6)(v6, a1, a2);
  else
    v7 = -2147024882;
  if ( v6 )
    (*(void (__fastcall **)(CAddMediaServerCommand *))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
