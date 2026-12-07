/*
 * XREFs of ??0?$CComObject@VCClientExtractIconCB@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??0?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ
 */

_QWORD *__fastcall ATL::CComObject<CClientExtractIconCB>::CComObject<CClientExtractIconCB>(__int64 a1)
{
  _QWORD *v1; // rcx

  ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::IObjectSafetyImpl<CShellFolderViewOC,1>(a1);
  *v1 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
  _InterlockedIncrement(&dword_180744DC8);
  return v1;
}
