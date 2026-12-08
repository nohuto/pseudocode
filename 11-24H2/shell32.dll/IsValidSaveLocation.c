/*
 * XREFs of IsValidSaveLocation
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsValidSaveLocation(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rax
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  BindToHandler = a1->lpVtbl->BindToHandler;
  v6 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
         &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    lpVtbl = a1->lpVtbl;
    v7 = 0;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 537133064LL, &v7) >= 0 )
    {
      return v7 == 536870920;
    }
  }
  return v2;
}
