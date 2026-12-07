/*
 * XREFs of IPropertyStore_SetIDList
 * Callers:
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
