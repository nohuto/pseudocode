/*
 * XREFs of SHLoadLibraryFromItem
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z
 *     ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z
 *     ?Invoke@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHLoadLibraryFromItem(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v8 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))ppv)(ppv, a3, a4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
