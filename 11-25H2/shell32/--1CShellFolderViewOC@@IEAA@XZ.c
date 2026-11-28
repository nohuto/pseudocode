/*
 * XREFs of ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804E14D8
 * Callers:
 *     ??1?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804E11C0 (--1-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804E1300 (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@QEAA@XZ @ 0x1804E11E8 (--1-$CComControl@VCShellFolderViewOC@@V-$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V-$CWinT.c)
 */

void __fastcall CShellFolderViewOC::~CShellFolderViewOC(CShellFolderViewOC *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 38);
  *((_QWORD *)this + 40) = &CDViewEvents::`vftable';
  ATL::CComControl<CShellFolderViewOC,ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>>::~CComControl<CShellFolderViewOC,ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>>((CShellFolderViewOC *)((char *)this + 64));
  ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::~IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>((__int64)this + 40);
}
