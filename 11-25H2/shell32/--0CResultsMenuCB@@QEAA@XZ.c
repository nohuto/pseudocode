/*
 * XREFs of ??0CResultsMenuCB@@QEAA@XZ @ 0x180427010
 * Callers:
 *     ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180427CE0 (-CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804288B0 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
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
