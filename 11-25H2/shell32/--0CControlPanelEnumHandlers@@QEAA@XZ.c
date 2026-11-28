/*
 * XREFs of ??0CControlPanelEnumHandlers@@QEAA@XZ @ 0x1803B0488
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803B1B30 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803CB0B0 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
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
