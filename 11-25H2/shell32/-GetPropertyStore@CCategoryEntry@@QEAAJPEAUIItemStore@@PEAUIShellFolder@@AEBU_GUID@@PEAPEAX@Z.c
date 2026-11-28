/*
 * XREFs of ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D4A18
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1802D6308 (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2F80 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x1802D5C0C (-_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPrope.c)
 *     ?_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1802D627C (-_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEntry::GetPropertyStore(
        struct _DSA **this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // r14d
  int PropertyStore; // ebx
  struct _DSA *v10; // rax
  int v11; // ecx
  struct IPropertyStore *v12; // rdi
  struct _DSA *v13; // rcx
  int v14; // eax
  LONG *ItemPtr; // rax
  struct IPropertyStore *v17; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]

  v6 = 0;
  v17 = 0LL;
  *a5 = 0LL;
  PropertyStore = CCategoryEntry::_GetPropertyStore((CCategoryEntry *)this, &v17);
  if ( PropertyStore >= 0 )
  {
    v20 = 0LL;
    v10 = this[2];
    v19 = 0LL;
    if ( v10 )
      v11 = *(_DWORD *)v10;
    else
      v11 = 0;
    v12 = v17;
    LOWORD(v19) = 21;
    *((_QWORD *)&v19 + 1) = v11;
    PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int128 *))v17->lpVtbl->SetValue)(
                      v17,
                      &PKEY_FileCount,
                      &v19);
    if ( PropertyStore >= 0 )
    {
      v17 = 0LL;
      PropertyStore = CMultipleValues_CreateInstance(
                        0LL,
                        &PKEY_ItemsInStack,
                        &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                        (void **)&v17);
      if ( PropertyStore >= 0 )
      {
        do
        {
          v13 = this[2];
          if ( v13 )
          {
            v14 = *(_DWORD *)v13;
          }
          else
          {
            v14 = 0;
            v13 = 0LL;
          }
          if ( v6 >= v14 )
            break;
          if ( v6 >= 10 )
            break;
          ItemPtr = (LONG *)DSA_GetItemPtr(v13, v6);
          memset(&pvar, 0, sizeof(pvar));
          pvar.vt = 20;
          pvar.hVal.HighPart = *ItemPtr;
          pvar.lVal = ItemPtr[1];
          ++v6;
          PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPVARIANT *))v17->lpVtbl[1].AddRef)(
                            v17,
                            &pvar);
        }
        while ( PropertyStore >= 0 );
        if ( PropertyStore >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPVARIANT *))v17->lpVtbl->GetValue)(
                            v17,
                            &pvar);
          if ( PropertyStore >= 0 )
          {
            PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))v12->lpVtbl->SetValue)(
                              v12,
                              &PKEY_ItemsInStack,
                              &pvar);
            if ( PropertyStore >= 0 )
            {
              PropertyStore = CCategoryEntry::_AggregatePropertiesFromItems((CCategoryEntry *)this, a2, a3, v12);
              if ( PropertyStore >= 0 )
                PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, void **))v12->lpVtbl->QueryInterface)(
                                  v12,
                                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                  a5);
            }
            PropVariantClear(&pvar);
          }
        }
        ((void (__fastcall *)(struct IPropertyStore *))v17->lpVtbl->Release)(v17);
      }
    }
    ((void (__fastcall *)(struct IPropertyStore *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)PropertyStore;
}
