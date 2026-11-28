/*
 * XREFs of IPropertyStore_SetIDList @ 0x18053DB84
 * Callers:
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803C2A98 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180434B18 (-_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IPropertyStore_SetIDList(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  const ITEMIDLIST *v7; // [rsp+30h] [rbp-18h]

  v7 = a3;
  v6 = 0LL;
  DWORD2(v6) = ILGetSize(a3);
  LOWORD(v6) = 4113;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v6);
}
