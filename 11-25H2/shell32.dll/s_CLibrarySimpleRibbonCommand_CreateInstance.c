/*
 * XREFs of s_CLibrarySimpleRibbonCommand_CreateInstance
 * Callers:
 *     CLibraryChangeIconRibbonCommand_CreateInstance
 *     CLibraryDefaultSaveLocationRibbonCommand_CreateInstance
 *     CLibraryIncludeInLibraryRibbonCommand_CreateInstance
 *     CLibraryManageLibraryRibbonCommand_CreateInstance
 *     CLibraryOptimizeLibraryForRibbonCommand_CreateInstance
 *     CLibraryPublicSaveLocationRibbonCommand_CreateInstance
 *     CLibraryRestoreDefaultsRibbonCommand_CreateInstance
 *     CLibraryShowInNavPaneRibbonCommand_CreateInstance
 * Callees:
 *     ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall s_CLibrarySimpleRibbonCommand_CreateInstance(unsigned int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // ebx
  CLibraryBaseRibbonCommand *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // rax
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rdi

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v8 = (CLibraryBaseRibbonCommand *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8
      && (v9 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))CLibrarySimpleRibbonCommand::CLibrarySimpleRibbonCommand(
                                                                      v8,
                                                                      a1),
          (v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9) != 0LL) )
    {
      v7 = (**v9)(v9, a3, a4);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v10)[2])(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
