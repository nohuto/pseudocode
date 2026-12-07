/*
 * XREFs of ??0CDrivesCleanUpCommand@@QEAA@XZ
 * Callers:
 *     CreateInstance_CDrivesCleanUpCommand_
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CDrivesCleanUpCommand *__fastcall CDrivesCleanUpCommand::CDrivesCleanUpCommand(CDrivesCleanUpCommand *this)
{
  __int64 v1; // rcx
  CDrivesCleanUpCommand *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)(v1 + 16) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v1 + 24) = 0;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CDrivesCleanUpCommand::`vftable'{for `IExplorerCommand2'};
  result = (CDrivesCleanUpCommand *)v1;
  *(GUID *)(v1 + 28) = CLSID_DrivesCleanUpCommand;
  *(_DWORD *)(v1 + 44) = 37494;
  *(_DWORD *)(v1 + 48) = 37495;
  return result;
}
