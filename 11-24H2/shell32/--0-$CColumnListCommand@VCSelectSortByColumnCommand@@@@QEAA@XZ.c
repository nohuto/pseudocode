/*
 * XREFs of ??0?$CColumnListCommand@VCSelectSortByColumnCommand@@@@QEAA@XZ @ 0x18021BD68
 * Callers:
 *     CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___ @ 0x1801D75C0 (CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 */

__int64 __fastcall CColumnListCommand<CSelectSortByColumnCommand>::CColumnListCommand<CSelectSortByColumnCommand>(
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
  *(_QWORD *)(v1 + 16) = &CColumnListCommand<CSelectSortByColumnCommand>::`vftable'{for `IExplorerCommand2'};
  result = v1;
  *(GUID *)(v1 + 28) = GUID_NULL;
  *(_QWORD *)(v1 + 72) = 1LL;
  return result;
}
