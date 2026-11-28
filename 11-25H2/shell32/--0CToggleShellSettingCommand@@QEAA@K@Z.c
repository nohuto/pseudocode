/*
 * XREFs of ??0CToggleShellSettingCommand@@QEAA@K@Z @ 0x1802147F4
 * Callers:
 *     CreateInstanceWithParam_CToggleShellSettingCommand_int_ @ 0x18021473C (CreateInstanceWithParam_CToggleShellSettingCommand_int_.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CToggleShellSettingCommand *__fastcall CToggleShellSettingCommand::CToggleShellSettingCommand(
        CToggleShellSettingCommand *this)
{
  __int64 v1; // rcx
  CToggleShellSettingCommand *result; // rax
  int v3; // edx

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)(v1 + 16) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v1 + 24) = 0;
  *(_QWORD *)(v1 + 44) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)v1 = &CToggleShellSettingCommand::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CToggleShellSettingCommand::`vftable'{for `IExplorerCommand2'};
  result = (CToggleShellSettingCommand *)v1;
  *(GUID *)(v1 + 28) = GUID_NULL;
  *(_DWORD *)(v1 + 80) = v3;
  return result;
}
