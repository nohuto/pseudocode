/*
 * XREFs of CCopyToCommand_CreateInstance @ 0x1804D3D70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCopyMoveToMenuCommand@@QEAA@_N@Z @ 0x1804D0818 (--0CCopyMoveToMenuCommand@@QEAA@_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCopyToCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CCopyMoveToMenuCommand *v5; // rax
  CCopyMoveToMenuCommand *v6; // rax
  CCopyMoveToMenuCommand *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CCopyMoveToMenuCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CCopyMoveToMenuCommand::CCopyMoveToMenuCommand(v5);
    v7 = v6;
    v8 = -2147024882;
    if ( v6 )
    {
      v8 = (**(__int64 (__fastcall ***)(CCopyMoveToMenuCommand *, __int64, _QWORD *))v6)(v6, a2, a3);
      (*(void (__fastcall **)(CCopyMoveToMenuCommand *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
