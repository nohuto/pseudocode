/*
 * XREFs of ??0?$CComObject@VCClientExtractIconCB@@@ATL@@QEAA@PEAX@Z @ 0x180410074
 * Callers:
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180410B40 (-QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??0?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ @ 0x1804100A0 (--0-$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ.c)
 */

_QWORD *ATL::CComObject<CClientExtractIconCB>::CComObject<CClientExtractIconCB>()
{
  _QWORD *v0; // rcx

  ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::IObjectSafetyImpl<CShellFolderViewOC,1>();
  *v0 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
  _InterlockedIncrement(&dword_18075FF48);
  return v0;
}
