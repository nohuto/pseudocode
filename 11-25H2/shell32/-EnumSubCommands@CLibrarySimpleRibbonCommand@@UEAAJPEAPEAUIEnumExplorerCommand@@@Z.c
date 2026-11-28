/*
 * XREFs of ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18052E450
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderTypeCommand@@QEAA@XZ @ 0x18052E11C (--0CEnumFolderTypeCommand@@QEAA@XZ.c)
 *     ??0CLibraryBaseRibbonCommandEnum@@QEAA@XZ @ 0x18052E174 (--0CLibraryBaseRibbonCommandEnum@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLibrarySimpleRibbonCommand::EnumSubCommands(
        CLibrarySimpleRibbonCommand *this,
        struct IEnumExplorerCommand **a2)
{
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  CLibraryBaseRibbonCommandEnum *v10; // rax
  CEnumFolderTypeCommand *v11; // rbx
  CEnumFolderTypeCommand *v12; // rax
  CLibraryBaseRibbonCommandEnum *v13; // rax
  __int64 v14; // r8
  int v15; // edx
  unsigned int v16; // edi

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 4);
  if ( !v3 )
    return (unsigned int)-2147467263;
  v4 = v3 - 1;
  if ( !v4 )
    return (unsigned int)-2147467263;
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)-2147467263;
  v6 = v5 - 1;
  if ( !v6 )
    return (unsigned int)-2147467263;
  v7 = v6 - 1;
  if ( !v7 || (v8 = v7 - 1) == 0 )
  {
    v13 = (CLibraryBaseRibbonCommandEnum *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v13;
    if ( v13 )
    {
      CLibraryBaseRibbonCommandEnum::CLibraryBaseRibbonCommandEnum(v13);
      *(_QWORD *)v11 = &CEnumLibraryLocationsCommand::`vftable';
      *((_QWORD *)v11 + 2) = v14;
      *((_BYTE *)v11 + 24) = v15 == 4;
      *((_QWORD *)v11 + 4) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
    else
    {
      v11 = 0LL;
    }
    goto LABEL_17;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = (CLibraryBaseRibbonCommandEnum *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        CLibraryBaseRibbonCommandEnum::CLibraryBaseRibbonCommandEnum(v10);
        *(_QWORD *)v11 = &CEnumLibrariesCommand::`vftable';
        *((_QWORD *)v11 + 2) = 0LL;
        goto LABEL_17;
      }
      goto LABEL_11;
    }
    return (unsigned int)-2147467263;
  }
  v12 = (CEnumFolderTypeCommand *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v12 )
  {
LABEL_11:
    v11 = 0LL;
    goto LABEL_17;
  }
  v11 = CEnumFolderTypeCommand::CEnumFolderTypeCommand(v12);
LABEL_17:
  if ( v11 )
  {
    v16 = (**(__int64 (__fastcall ***)(CEnumFolderTypeCommand *, GUID *, struct IEnumExplorerCommand **))v11)(
            v11,
            &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
            a2);
    (*(void (__fastcall **)(CEnumFolderTypeCommand *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v16;
}
