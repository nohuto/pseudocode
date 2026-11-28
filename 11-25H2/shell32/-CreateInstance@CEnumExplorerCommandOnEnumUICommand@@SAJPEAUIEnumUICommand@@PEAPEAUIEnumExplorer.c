/*
 * XREFs of ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1803A5AF0
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1801283B4 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802273BC (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18028ABD0 (-EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803A5F30 (-EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@QEAA@XZ @ 0x18023054C (--0-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@QEAA@XZ.c)
 *     ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ @ 0x1803A5950 (--1-$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumExplorerCommandOnEnumUICommand::CreateInstance(
        struct IEnumUICommand *a1,
        struct IEnumExplorerCommand **a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  _QWORD *v6; // rcx
  unsigned int v7; // ebx
  _DWORD *v9; // [rsp+40h] [rbp+18h] BYREF
  _DWORD *v10; // [rsp+48h] [rbp+20h]

  v9 = 0LL;
  v4 = operator new(0x18uLL);
  v5 = v4;
  v10 = v4;
  if ( v4 )
  {
    CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::CEnumAny<IEnumExplorerCommand,IExplorerCommand *>((__int64)v4);
    *v6 = &CEnumExplorerCommandOnEnumUICommand::`vftable';
    v6[2] = a1;
    if ( a1 )
      (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  v9 = v5;
  if ( v5 )
  {
    v7 = QISearch(
           v5,
           &`CLibraryBaseRibbonCommandEnum::QueryInterface'::`2'::qit,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           (void **)a2);
  }
  else
  {
    *a2 = 0LL;
    v7 = -2147024882;
  }
  ATL::CComPtr<CEnumExplorerCommandOnEnumUICommand>::~CComPtr<CEnumExplorerCommandOnEnumUICommand>(&v9);
  return v7;
}
