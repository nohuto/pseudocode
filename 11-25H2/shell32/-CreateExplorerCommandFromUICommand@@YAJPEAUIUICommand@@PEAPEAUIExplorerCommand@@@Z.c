/*
 * XREFs of ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1801897FC
 * Callers:
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x18013C9B8 (-_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 *     ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x180189740 (-_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x1802B2520 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CExplorerCommandOnUICommand@@UEAAKXZ @ 0x1801898C0 (-Release@CExplorerCommandOnUICommand@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateExplorerCommandFromUICommand(struct IUICommand *a1, struct IExplorerCommand **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = operator new(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *v4 = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommand'};
    v4[1] = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommandWithPackageFullName'};
    v4[2] = &CExplorerCommandOnUICommand::`vftable'{for `IObjectWithSite'};
    *((_DWORD *)v4 + 6) = 1;
    v4[4] = a1;
    if ( a1 )
      (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(
           v5,
           &`CExplorerCommandOnUICommand::QueryInterface'::`2'::qit,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           (void **)a2);
    CExplorerCommandOnUICommand::Release((CExplorerCommandOnUICommand *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
