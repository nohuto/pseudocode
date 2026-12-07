/*
 * XREFs of ??0CControlPanelEnumHandlers@@QEAA@XZ
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     <none>
 */

CControlPanelEnumHandlers *__fastcall CControlPanelEnumHandlers::CControlPanelEnumHandlers(
        CControlPanelEnumHandlers *this)
{
  CControlPanelEnumHandlers *result; // rax

  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CControlPanelEnumHandlers::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
