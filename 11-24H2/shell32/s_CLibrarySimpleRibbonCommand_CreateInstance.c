/*
 * XREFs of s_CLibrarySimpleRibbonCommand_CreateInstance @ 0x18051F544
 * Callers:
 *     CLibraryChangeIconRibbonCommand_CreateInstance @ 0x18051FA50 (CLibraryChangeIconRibbonCommand_CreateInstance.c)
 *     CLibraryDefaultSaveLocationRibbonCommand_CreateInstance @ 0x18051FA70 (CLibraryDefaultSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryIncludeInLibraryRibbonCommand_CreateInstance @ 0x18051FA90 (CLibraryIncludeInLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryManageLibraryRibbonCommand_CreateInstance @ 0x18051FAB0 (CLibraryManageLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryOptimizeLibraryForRibbonCommand_CreateInstance @ 0x18051FAD0 (CLibraryOptimizeLibraryForRibbonCommand_CreateInstance.c)
 *     CLibraryPublicSaveLocationRibbonCommand_CreateInstance @ 0x18051FAF0 (CLibraryPublicSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryRestoreDefaultsRibbonCommand_CreateInstance @ 0x18051FB10 (CLibraryRestoreDefaultsRibbonCommand_CreateInstance.c)
 *     CLibraryShowInNavPaneRibbonCommand_CreateInstance @ 0x18051FB30 (CLibraryShowInNavPaneRibbonCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z @ 0x18051DBD4 (--0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall s_CLibrarySimpleRibbonCommand_CreateInstance(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  CLibraryBaseRibbonCommand *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // rax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rdi

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v7 = (CLibraryBaseRibbonCommand *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7
      && (v8 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))CLibrarySimpleRibbonCommand::CLibrarySimpleRibbonCommand(v7),
          (v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8) != 0LL) )
    {
      v6 = (**v8)(v8, a3, a4);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v9)[2])(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v6;
}
