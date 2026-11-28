/*
 * XREFs of ??1CDynamicStdCallThunk2@ATL@@QEAA@XZ @ 0x1804D58D8
 * Callers:
 *     ??1?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@QEAA@XZ @ 0x1804D5608 (--1-$CComControl@VCShellFolderViewOC@@V-$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V-$CWinT.c)
 * Callees:
 *     AtlThunk_FreeData @ 0x18054B14C (AtlThunk_FreeData.c)
 */

void __fastcall ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2(AtlThunkData_t **this)
{
  AtlThunkData_t *v1; // rcx

  v1 = *this;
  if ( v1 )
    AtlThunk_FreeData(v1);
}
