/*
 * XREFs of s_CLibrarySimpleRibbonCommand_CreateInstance @ 0x18052FB04
 * Callers:
 *     CLibraryChangeIconRibbonCommand_CreateInstance @ 0x180530010 (CLibraryChangeIconRibbonCommand_CreateInstance.c)
 *     CLibraryDefaultSaveLocationRibbonCommand_CreateInstance @ 0x180530030 (CLibraryDefaultSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryIncludeInLibraryRibbonCommand_CreateInstance @ 0x180530050 (CLibraryIncludeInLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryManageLibraryRibbonCommand_CreateInstance @ 0x180530070 (CLibraryManageLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryOptimizeLibraryForRibbonCommand_CreateInstance @ 0x180530090 (CLibraryOptimizeLibraryForRibbonCommand_CreateInstance.c)
 *     CLibraryPublicSaveLocationRibbonCommand_CreateInstance @ 0x1805300B0 (CLibraryPublicSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryRestoreDefaultsRibbonCommand_CreateInstance @ 0x1805300D0 (CLibraryRestoreDefaultsRibbonCommand_CreateInstance.c)
 *     CLibraryShowInNavPaneRibbonCommand_CreateInstance @ 0x1805300F0 (CLibraryShowInNavPaneRibbonCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z @ 0x18052E194 (--0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
