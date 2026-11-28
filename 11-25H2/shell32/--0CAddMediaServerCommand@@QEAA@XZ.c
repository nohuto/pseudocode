/*
 * XREFs of ??0CAddMediaServerCommand@@QEAA@XZ @ 0x180224D48
 * Callers:
 *     CreateInstance_CAddMediaServerCommand_ @ 0x1801C2488 (CreateInstance_CAddMediaServerCommand_.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CAddMediaServerCommand *__fastcall CAddMediaServerCommand::CAddMediaServerCommand(CAddMediaServerCommand *this)
{
  __int64 v1; // rcx
  CAddMediaServerCommand *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_DWORD *)(v1 + 24) = 0;
  *(_QWORD *)(v1 + 56) = L"imageres.dll";
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CAddMediaServerCommand::`vftable'{for `IExplorerCommand2'};
  result = (CAddMediaServerCommand *)v1;
  *(GUID *)(v1 + 28) = CLSID_AddMediaServerCommand;
  *(_DWORD *)(v1 + 44) = 37600;
  *(_DWORD *)(v1 + 48) = 37601;
  *(_QWORD *)(v1 + 64) = 5377LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  return result;
}
