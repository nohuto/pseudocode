/*
 * XREFs of CreateInstanceWithParam_CToggleShellSettingCommand_int_ @ 0x180217464
 * Callers:
 *     CShowSelectionCheckboxesCommand_CreateInstance @ 0x1801D2280 (CShowSelectionCheckboxesCommand_CreateInstance.c)
 *     CShowFileExtensionsCommand_CreateInstance @ 0x180455BA0 (CShowFileExtensionsCommand_CreateInstance.c)
 *     CShowHiddenFilesCommand_CreateInstance @ 0x180455BE0 (CShowHiddenFilesCommand_CreateInstance.c)
 * Callees:
 *     ??0CToggleShellSettingCommand@@QEAA@K@Z @ 0x18021751C (--0CToggleShellSettingCommand@@QEAA@K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParam_CToggleShellSettingCommand_int_(unsigned int *a1, __int64 a2, _QWORD *a3)
{
  CToggleShellSettingCommand *v6; // rax
  CToggleShellSettingCommand *v7; // rax
  CToggleShellSettingCommand *v8; // rbx
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = (CToggleShellSettingCommand *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CToggleShellSettingCommand::CToggleShellSettingCommand(v6, *a1);
    v8 = v7;
    if ( v7 )
      (*(void (__fastcall **)(CToggleShellSettingCommand *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
    v9 = (**(__int64 (__fastcall ***)(CToggleShellSettingCommand *, __int64, _QWORD *))v8)(v8, a2, a3);
  else
    v9 = -2147024882;
  if ( v8 )
    (*(void (__fastcall **)(CToggleShellSettingCommand *))(*(_QWORD *)v8 + 16LL))(v8);
  return v9;
}
