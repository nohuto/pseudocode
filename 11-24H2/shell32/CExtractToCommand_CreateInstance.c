/*
 * XREFs of CExtractToCommand_CreateInstance @ 0x1804D3EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCopyMoveToMenuCommand@@QEAA@_N@Z @ 0x1804D0818 (--0CCopyMoveToMenuCommand@@QEAA@_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractToCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CCopyMoveToMenuCommand *v5; // rax
  CCopyMoveToMenuCommand *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CCopyMoveToMenuCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CCopyMoveToMenuCommand::CCopyMoveToMenuCommand(v5);
    *(_QWORD *)v6 = &CCopyMoveToMenuCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CExtractToCommand::`vftable'{for `IExplorerCommand'};
    v7 = ((__int64 (__fastcall *)(CCopyMoveToMenuCommand *, __int64, _QWORD *))CCopyMoveToMenuCommand::`vftable'{for `CObjectWithSite'})(
           v6,
           a2,
           a3);
    (*(void (__fastcall **)(CCopyMoveToMenuCommand *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
