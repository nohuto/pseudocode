/*
 * XREFs of ?Release@IBDATA@@QEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z
 *     ?_OnGetDispInfo@CSFToolbar@@IEAAXPEAUtagNMHDR@@H@Z
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ
 *     ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z
 *     ?v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z
 *     ?v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 *     ?v_OnDeleteButton@CMenuSFToolbar@@UEAAXPEAX@Z
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z
 *     ?v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IBDATA::Release(IBDATA *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    (**(void (__fastcall ***)(IBDATA *, __int64))this)(this, 1LL);
  }
  return v1;
}
