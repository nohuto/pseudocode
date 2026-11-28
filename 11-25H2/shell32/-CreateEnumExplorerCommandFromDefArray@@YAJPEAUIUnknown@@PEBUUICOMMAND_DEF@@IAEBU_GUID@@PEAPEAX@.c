/*
 * XREFs of ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x18028AA04
 * Callers:
 *     Create_IEnumUICommandFromDefArray @ 0x18028AF80 (Create_IEnumUICommandFromDefArray.c)
 *     ?GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180329330 (-GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18015C5BC (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C5620 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateEnumExplorerCommandFromDefArray(
        struct IUnknown *a1,
        const struct UICOMMAND_DEF *a2,
        unsigned int a3,
        struct _GUID *a4,
        void **a5)
{
  void **ppv; // r12
  struct IUnknown **v6; // rsi
  __int64 v9; // r14
  void *v11; // rcx
  int IEnumUICommandWithArray; // ebx
  const struct UICOMMAND_DEF *v13; // r10
  int v14; // eax
  __int64 v15; // rbp
  int ExplorerCommandFromDef; // eax
  struct IUnknown **v17; // rdi
  void *v19; // [rsp+40h] [rbp-38h] BYREF

  ppv = a5;
  v6 = 0LL;
  a5 = 0LL;
  v9 = a3;
  *ppv = 0LL;
  v19 = 0LL;
  IEnumUICommandWithArray = ULongLongMult(a3, 8uLL, (unsigned __int64 *)&a5);
  if ( IEnumUICommandWithArray >= 0 )
  {
    v14 = CTLocalAllocPolicy::Alloc(v11, 64, (SIZE_T)a5, &v19);
    v13 = a2;
    IEnumUICommandWithArray = v14;
    v6 = (struct IUnknown **)v19;
  }
  if ( IEnumUICommandWithArray >= 0 )
  {
    v15 = 0LL;
    while ( (unsigned int)v15 < a3 )
    {
      ExplorerCommandFromDef = CreateExplorerCommandFromDef(
                                 a1,
                                 (const struct UICOMMAND_DEF *)((char *)v13 + 96 * v15),
                                 &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                 (void **)&v6[v15]);
      v13 = a2;
      v15 = (unsigned int)(v15 + 1);
      IEnumUICommandWithArray = ExplorerCommandFromDef;
      if ( ExplorerCommandFromDef < 0 )
        goto LABEL_9;
    }
    IEnumUICommandWithArray = Create_IEnumUICommandWithArray(a1, 0LL, 0, v6, a3, a4, ppv);
LABEL_9:
    if ( a3 )
    {
      v17 = v6;
      do
      {
        if ( *v17 )
          ((void (__fastcall *)(struct IUnknown *))(*v17)->lpVtbl->Release)(*v17);
        ++v17;
        --v9;
      }
      while ( v9 );
    }
    LocalFree(v6);
  }
  return (unsigned int)IEnumUICommandWithArray;
}
