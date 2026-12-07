/*
 * XREFs of ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 * Callees:
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z
 *     ?IsNonCustomizableKnownFolder@@YAHPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsItemCustomizable(IUnknown *a1)
{
  unsigned int v2; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  struct IShellItemVtbl *v4; // rax
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  int v9; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  if ( !SHRestricted(REST_NOCUSTOMIZETHISFOLDER)
    && !SHRestricted(REST_CLASSICSHELL)
    && !SHRestricted(REST_NOCUSTOMIZEWEBVIEW)
    && !IsItemTopViewAware((struct IShellItem *)a1) )
  {
    lpVtbl = (struct IShellItemVtbl *)a1->lpVtbl;
    v9 = 0;
    if ( ((int (__fastcall *)(IUnknown *, __int64, int *))lpVtbl->GetAttributes)(a1, 1883242496LL, &v9) >= 0
      && (v9 & 0x70400000) == 0x70000000 )
    {
      v4 = (struct IShellItemVtbl *)a1->lpVtbl;
      pv = 0LL;
      v2 = 1;
      if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))v4->GetDisplayName)(a1, 2147844096LL, &pv) >= 0 )
      {
        if ( (unsigned int)PathIsSystemDrive((__int64)pv) || IsNonCustomizableKnownFolder((const unsigned __int16 *)pv) )
        {
          v2 = 0;
        }
        CoTaskMemFree(pv);
      }
      ppidl = 0LL;
      if ( v2 && SHGetIDListFromObject(a1, &ppidl) >= 0 )
      {
        v2 = 0;
        ppv = 0LL;
        if ( SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0 )
        {
          v2 = 1;
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ILFree(ppidl);
      }
    }
    else
    {
      return 0;
    }
  }
  return v2;
}
