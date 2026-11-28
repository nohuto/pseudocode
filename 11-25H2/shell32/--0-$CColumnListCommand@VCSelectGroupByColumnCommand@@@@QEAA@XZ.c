/*
 * XREFs of ??0?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@QEAA@XZ @ 0x180191BBC
 * Callers:
 *     CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___ @ 0x180191B08 (CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::CColumnListCommand<CSelectGroupByColumnCommand>(
        CObjectWithSite *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  CObjectWithSite::CObjectWithSite(a1);
  *(_QWORD *)(v1 + 16) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v1 + 24) = 0;
  *(_QWORD *)(v1 + 44) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CColumnListCommand<CSelectGroupByColumnCommand>::`vftable'{for `IExplorerCommand2'};
  result = v1;
  *(GUID *)(v1 + 28) = GUID_NULL;
  *(_QWORD *)(v1 + 72) = 1LL;
  return result;
}
