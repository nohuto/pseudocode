/*
 * XREFs of ??0CResultsMenuCB@@QEAA@XZ @ 0x18041EB90
 * Callers:
 *     ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18041F860 (-CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180420430 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CResultsMenuCB *__fastcall CResultsMenuCB::CResultsMenuCB(CResultsMenuCB *this)
{
  CResultsMenuCB *v1; // rdx
  _QWORD *v2; // rcx
  CResultsMenuCB *result; // rax

  CObjectWithSite::CObjectWithSite((CResultsMenuCB *)((char *)this + 8));
  *((_DWORD *)v1 + 6) = 1;
  *v2 = &CResultsMenuCB::`vftable'{for `CObjectWithSite'};
  result = v1;
  *(_QWORD *)v1 = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  return result;
}
