/*
 * XREFs of ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18015C5BC
 * Callers:
 *     Create_IEnumUICommand @ 0x18015C570 (Create_IEnumUICommand.c)
 *     EnumCommonTasks @ 0x180229C80 (EnumCommonTasks.c)
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x18028AA04 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802A3F40 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     PlaceTasksUnderHeader @ 0x1802B2470 (PlaceTasksUnderHeader.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CEnumUICommand@@UEAAKXZ @ 0x18015C6B0 (-Release@CEnumUICommand@@UEAAKXZ.c)
 *     ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x18015C6F8 (-_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z.c)
 */

__int64 __fastcall Create_IEnumUICommandWithArray(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        struct IUnknown **a4,
        unsigned int a5,
        IID *riid,
        void **ppv)
{
  _QWORD *v11; // rax
  void *v12; // rbx
  HRESULT v13; // edi

  *ppv = 0LL;
  v11 = operator new(0x38uLL);
  v12 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 4) = 1;
    *v11 = &CEnumUICommand::`vftable'{for `IEnumUICommand'};
    v11[1] = &CEnumUICommand::`vftable'{for `IEnumExplorerCommand'};
    v11[4] = 0LL;
    v13 = CEnumUICommand::_Initialize((CEnumUICommand *)v11, a1, a2, a3, a4, a5);
    if ( v13 >= 0 )
      v13 = QISearch(v12, &stru_180621970, riid, ppv);
    CEnumUICommand::Release((CEnumUICommand *)v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
