/*
 * XREFs of CreateInstanceWithParam_CToggleShellSettingCommand_int_
 * Callers:
 *     CShowFileExtensionsCommand_CreateInstance
 *     CShowHiddenFilesCommand_CreateInstance
 *     CShowSelectionCheckboxesCommand_CreateInstance
 * Callees:
 *     ??0CToggleShellSettingCommand@@QEAA@K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParam_CToggleShellSettingCommand_int_(__int64 a1, __int64 a2, _QWORD *a3)
{
  CToggleShellSettingCommand *v5; // rax
  CToggleShellSettingCommand *v6; // rax
  CToggleShellSettingCommand *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (CToggleShellSettingCommand *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CToggleShellSettingCommand::CToggleShellSettingCommand(v5);
    v7 = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(CToggleShellSettingCommand *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = (**(__int64 (__fastcall ***)(CToggleShellSettingCommand *, __int64, _QWORD *))v7)(v7, a2, a3);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(CToggleShellSettingCommand *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
