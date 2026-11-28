/*
 * XREFs of ??0?$CComObject@VCClientExtractIconCB@@@ATL@@QEAA@PEAX@Z @ 0x180407BF4
 * Callers:
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804086C0 (-QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??0?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ @ 0x180407C20 (--0-$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ.c)
 */

_QWORD *ATL::CComObject<CClientExtractIconCB>::CComObject<CClientExtractIconCB>()
{
  _QWORD *v0; // rcx

  ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::IObjectSafetyImpl<CShellFolderViewOC,1>();
  *v0 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
  _InterlockedIncrement(&dword_180744DC8);
  return v0;
}
