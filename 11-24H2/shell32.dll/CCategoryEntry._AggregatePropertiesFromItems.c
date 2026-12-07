/*
 * XREFs of ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCategoryEntry::_AggregatePropertiesFromItems(
        const void ***this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        struct IPropertyStore *a4)
{
  int ItemKeyArray; // ebx
  unsigned int v8; // edi
  PROPERTYKEY **v9; // rsi
  PROPERTYKEY *v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v14 = 0LL;
  ItemKeyArray = CreateItemKeyArray(this + 2, 1, (void **)&v14);
  if ( ItemKeyArray >= 0 )
  {
    v13 = 0LL;
    ItemKeyArray = CreateItemArrayFromItemStore(
                     0LL,
                     (__int64)a3,
                     (__int64)a2,
                     v14,
                     (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     (__int64)&v13);
    if ( ItemKeyArray >= 0 )
    {
      v12 = 0LL;
      ItemKeyArray = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
                       v13,
                       8LL,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &v12);
      if ( ItemKeyArray >= 0 )
      {
        v8 = 0;
        v9 = &off_18063C890;
        do
        {
          if ( ItemKeyArray < 0 )
          {
            break;
          }
          v10 = *v9;
          memset(&pvar, 0, sizeof(pvar));
          ItemKeyArray = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
                           v12,
                           v10,
                           &pvar);
          if ( ItemKeyArray >= 0 )
          {
            ItemKeyArray = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPERTYKEY *, PROPVARIANT *))a4->lpVtbl->SetValue)(
                             a4,
                             *v9,
                             &pvar);
            PropVariantClear(&pvar);
          }
          ++v8;
          ++v9;
        }
        while ( v8 < 0xB );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)ItemKeyArray;
}
