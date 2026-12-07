/*
 * XREFs of ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ
 *     ?EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     ??0?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@QEAA@XZ
 *     ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)a1 + 8LL))(a1);
    }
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
