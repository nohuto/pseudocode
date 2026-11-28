/*
 * XREFs of ??1?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804D55E0
 * Callers:
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804D5938 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComAggObject<CShellFolderViewOC>::~CComAggObject<CShellFolderViewOC>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CShellFolderViewOC>::`vftable';
  _InterlockedDecrement(&dword_180744DC8);
  CShellFolderViewOC::~CShellFolderViewOC((CShellFolderViewOC *)(a1 + 16));
}
