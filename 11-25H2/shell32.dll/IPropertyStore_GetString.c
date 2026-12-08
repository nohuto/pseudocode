/*
 * XREFs of IPropertyStore_GetString
 * Callers:
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 *     SHUserGetPasswordHint
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IPropertyStore_GetString(struct IPropertyStore *a1, __int64 a2, PWSTR *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  memset(&propvar, 0, sizeof(propvar));
  *a3 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int64, PROPVARIANT *))a1->lpVtbl->GetValue)(a1, a2, &propvar);
  if ( v4 >= 0 )
  {
    if ( propvar.vt )
    {
      v4 = PropVariantToStringAlloc(&propvar, a3);
    }
    else
    {
      v4 = -2147023728;
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
