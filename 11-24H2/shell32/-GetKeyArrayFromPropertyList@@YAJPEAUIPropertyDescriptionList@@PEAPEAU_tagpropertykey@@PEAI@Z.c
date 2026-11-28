/*
 * XREFs of ?GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x1800FB754
 * Callers:
 *     ?LoadPrefetchedProperties@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUIPropertyKeyStore@@@Z @ 0x1800FB4E0 (-LoadPrefetchedProperties@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUIPropertyKeyStore@@@.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180350A20 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x18035408C (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetKeyArrayFromPropertyList(
        struct IPropertyDescriptionList *a1,
        struct _tagpropertykey **a2,
        unsigned int *a3)
{
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  int v7; // ebx
  struct _tagpropertykey *v9; // rdi
  __int64 v10; // rsi
  struct IPropertyDescriptionListVtbl *v11; // rax
  unsigned int v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  lpVtbl = a1->lpVtbl;
  v12 = 0;
  v7 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))lpVtbl->GetCount)(a1, &v12);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    if ( is_mul_ok(v12, 0x14uLL) )
    {
      v9 = (struct _tagpropertykey *)LocalAlloc(0x40u, 20LL * v12);
      if ( v9 )
      {
        v7 = 0;
        v10 = 0LL;
        while ( (unsigned int)v10 < v12 )
        {
          v11 = a1->lpVtbl;
          v13 = 0LL;
          v7 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))v11->GetAt)(
                 a1,
                 (unsigned int)v10,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v13);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v13 + 24LL))(v13, &v9[v10]);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          v10 = (unsigned int)(v10 + 1);
          if ( v7 < 0 )
            goto LABEL_10;
        }
        *a3 = v12;
        *a2 = v9;
        v9 = 0LL;
LABEL_10:
        LocalFree(v9);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v7;
}
