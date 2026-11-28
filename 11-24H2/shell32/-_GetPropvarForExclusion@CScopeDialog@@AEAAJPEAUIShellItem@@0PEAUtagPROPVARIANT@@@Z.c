/*
 * XREFs of ?_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z @ 0x18042ACAC
 * Callers:
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x18042B8C0 (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18004772C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_GetPropvarForExclusion(
        CScopeDialog *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        struct tagPROPVARIANT *a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int inited; // ebx
  struct IShellItemVtbl *v8; // rax
  __int64 v9; // rbx
  wchar_t *String2; // [rsp+20h] [rbp-38h] BYREF
  wchar_t *String1; // [rsp+28h] [rbp-30h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  lpVtbl = a2->lpVtbl;
  String1 = 0LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem *, __int64, wchar_t **))lpVtbl->GetDisplayName)(
             a2,
             2147647488LL,
             &String1);
  if ( inited >= 0 )
  {
    v8 = a3->lpVtbl;
    String2 = 0LL;
    inited = ((__int64 (__fastcall *)(struct IShellItem *, __int64, wchar_t **))v8->GetDisplayName)(
               a3,
               2147647488LL,
               &String2);
    if ( inited >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( String1[v9] );
      if ( !wcsncmp(String1, String2, (unsigned int)v9) )
      {
        if ( String2[(unsigned int)v9 - 1] != 92 )
          LODWORD(v9) = v9 + 1;
      }
      else
      {
        LODWORD(v9) = 0;
      }
      inited = InitPropVariantFromString(&String2[(unsigned int)v9], a4);
      CoTaskMemFree(String2);
    }
    CoTaskMemFree(String1);
  }
  return (unsigned int)inited;
}
