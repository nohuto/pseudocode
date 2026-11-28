/*
 * XREFs of ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18009E3D0
 * Callers:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x18009E09C (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802C4780 (-AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x1800A01EC (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsNonCustomizableKnownFolder@@YAHPEBG@Z @ 0x1801AC110 (-IsNonCustomizableKnownFolder@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    && !(unsigned int)IsItemTopViewAware((struct IShellItem *)a1) )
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
        if ( (unsigned int)PathIsSystemDrive(pv)
          || (unsigned int)IsNonCustomizableKnownFolder((const unsigned __int16 *)pv) )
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
