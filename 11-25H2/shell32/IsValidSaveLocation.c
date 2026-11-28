/*
 * XREFs of IsValidSaveLocation @ 0x180532824
 * Callers:
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z @ 0x180529700 (-OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18052A33C (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x18052C5F0 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsValidSaveLocation(__int64 *a1)
{
  unsigned int v2; // ebx
  int (__fastcall *v3)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *); // rax
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v3 = *(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(*a1 + 24);
  v6 = 0LL;
  if ( v3(a1, 0LL, &BHID_SFObject, &GUID_51016709_f127_43d9_a644_6d60bbd83cb6, &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    v4 = *a1;
    v7 = 0;
    if ( (*(int (__fastcall **)(__int64 *, __int64, int *))(v4 + 48))(a1, 537133064LL, &v7) >= 0 )
      return v7 == 536870920;
  }
  return v2;
}
