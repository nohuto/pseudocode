/*
 * XREFs of ??0CEnumIDListBase@@IEAA@XZ
 * Callers:
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CControlPanelCategoryEnum@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CEnumIDListBase *__fastcall CEnumIDListBase::CEnumIDListBase(CEnumIDListBase *this)
{
  __int64 v1; // rcx
  CEnumIDListBase *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 24) = 1;
  *(_QWORD *)(v1 + 16) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  result = (CEnumIDListBase *)v1;
  *(_QWORD *)v1 = &CEnumIDListBase::`vftable'{for `CObjectWithSite'};
  return result;
}
