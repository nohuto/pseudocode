/*
 * XREFs of ?DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18039E2D8
 * Callers:
 *     ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18018E400 (-GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18039E724 (-GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@.c)
 *     ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18041FF00 (-GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18044A830 (-GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DetailsOfFromDetailsEx(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  HRESULT v8; // ebx
  struct IShellFolder2Vtbl *v9; // rax
  PROPERTYKEY propkey; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT pPropVar; // [rsp+48h] [rbp-B8h] BYREF
  VARIANT pVar; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszText[264]; // [rsp+80h] [rbp-80h] BYREF

  a4->str.uType = 2;
  propkey.pid = 0;
  a4->str.cStr[0] = 0;
  lpVtbl = a1->lpVtbl;
  propkey.fmtid = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, PROPERTYKEY *))lpVtbl->MapColumnToSCID)(
         a1,
         a3,
         &propkey);
  if ( v8 >= 0 )
  {
    v9 = a1->lpVtbl;
    memset(&pVar, 0, sizeof(pVar));
    v8 = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, PROPERTYKEY *, VARIANT *))v9->GetDetailsEx)(
           a1,
           a2,
           &propkey,
           &pVar);
    if ( v8 >= 0 )
    {
      memset(&pPropVar, 0, sizeof(pPropVar));
      v8 = VariantToPropVariant(&pVar, &pPropVar);
      if ( v8 >= 0 )
      {
        v8 = PSFormatForDisplay(&propkey, &pPropVar, PDFF_DEFAULT, pwszText, 0x104u);
        if ( v8 >= 0 )
        {
          a4->str.uType = 0;
          v8 = SHStrDupW(pwszText, &a4->str.pOleStr);
        }
        PropVariantClear(&pPropVar);
      }
      VariantClear(&pVar);
    }
  }
  return (unsigned int)v8;
}
