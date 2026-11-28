/*
 * XREFs of ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z @ 0x1801B0EF0
 * Callers:
 *     ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ @ 0x1801B0D68 (-_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ.c)
 * Callees:
 *     ?_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z @ 0x180223478 (-_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z @ 0x180434E40 (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(
        CAppSuggestedLocationsFolderEnum *this,
        struct IEnumUnknown *a2,
        unsigned int *a3)
{
  _DWORD *v3; // rdi
  int inserted; // ebx
  int v8; // ecx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v3 = (_DWORD *)*((_QWORD *)this + 4);
  if ( v3 )
    LODWORD(v3) = *v3;
  punk = 0LL;
  v12 = 0;
  while ( !((unsigned int (__fastcall *)(struct IEnumUnknown *, __int64, IUnknown **, int *))a2->lpVtbl[1].QueryInterface)(
             a2,
             1LL,
             &punk,
             &v12) )
  {
    pidl = 0LL;
    memset(&pvar, 0, sizeof(pvar));
    if ( (int)_PidlAndNameFromUnk(punk, &pidl, &pvar) >= 0 )
    {
      inserted = CAppSuggestedLocationsFolderEnum::_InsertItemIntoDSA(this, pidl, &pvar, a3, (int)v3);
      PropVariantClear(&pvar);
      ILFree(pidl);
      v8 = (_DWORD)v3 + 1;
      if ( inserted < 0 )
        v8 = (int)v3;
      LODWORD(v3) = v8;
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
