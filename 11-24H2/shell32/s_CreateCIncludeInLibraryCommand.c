/*
 * XREFs of s_CreateCIncludeInLibraryCommand @ 0x18051F5E0
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x18051F1B0 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLibraryBaseRibbonCommand@@IEAA@XZ @ 0x18051DB80 (--0CLibraryBaseRibbonCommand@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_CreateCIncludeInLibraryCommand(__int64 a1, CLibraryBaseRibbonCommand **a2)
{
  unsigned int v4; // edi
  CLibraryBaseRibbonCommand *v5; // rax
  CLibraryBaseRibbonCommand *v6; // rbx
  _QWORD *v7; // rcx

  v4 = 0;
  *a2 = 0LL;
  v5 = (CLibraryBaseRibbonCommand *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CLibraryBaseRibbonCommand::CLibraryBaseRibbonCommand(v5);
    *v7 = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
    v7[2] = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
    v7[4] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    *a2 = v6;
  else
    return (unsigned int)-2147024882;
  return v4;
}
