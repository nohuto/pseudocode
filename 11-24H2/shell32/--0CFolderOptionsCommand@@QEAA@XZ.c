/*
 * XREFs of ??0CFolderOptionsCommand@@QEAA@XZ @ 0x1802179A8
 * Callers:
 *     CreateInstance_CFolderOptionsCommand_ @ 0x1802178F4 (CreateInstance_CFolderOptionsCommand_.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CFolderOptionsCommand *__fastcall CFolderOptionsCommand::CFolderOptionsCommand(CFolderOptionsCommand *this)
{
  __int64 v1; // rcx
  CFolderOptionsCommand *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)(v1 + 16) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v1 + 24) = 0;
  *(_QWORD *)(v1 + 44) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CFolderOptionsCommand::`vftable'{for `IExplorerCommand2'};
  result = (CFolderOptionsCommand *)v1;
  *(_OWORD *)(v1 + 28) = UICID_ExplorerOptions;
  return result;
}
