/*
 * XREFs of ??0CIconSizeCommand@@QEAA@XZ
 * Callers:
 *     CreateInstance_CIconSizeCommand_
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CIconSizeCommand *__fastcall CIconSizeCommand::CIconSizeCommand(CIconSizeCommand *this)
{
  __int64 v1; // rcx
  CIconSizeCommand *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)(v1 + 16) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v1 + 24) = 0;
  *(_QWORD *)(v1 + 44) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)v1 = &CNavPaneOptionCommand::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CIconSizeCommand::`vftable'{for `IExplorerCommand2'};
  result = (CIconSizeCommand *)v1;
  *(GUID *)(v1 + 28) = CLSID_ExplorerIconSizeCommand;
  *(_QWORD *)(v1 + 72) = 1LL;
  return result;
}
