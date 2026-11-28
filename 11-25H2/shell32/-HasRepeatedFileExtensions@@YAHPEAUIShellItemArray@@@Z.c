/*
 * XREFs of ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x1802E7C98
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1802E02B4 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800E5E30 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180194E60 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180219964 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall HasRepeatedFileExtensions(struct IShellItemArray *a1)
{
  BOOL v2; // ebx
  int v3; // edi
  unsigned int v4; // r14d
  unsigned int i; // esi
  LPCWCH lpString2; // [rsp+30h] [rbp-29h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-21h] BYREF
  PROPERTYKEY v9; // [rsp+40h] [rbp-19h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+7h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+Fh] BYREF
  unsigned int v12; // [rsp+70h] [rbp+17h] BYREF
  __int64 v13; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+80h] [rbp+27h] BYREF

  v2 = 0;
  v12 = 0;
  v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v12);
  if ( v3 < 0 )
    return 1;
  if ( v12 )
  {
    if ( v12 > 0x96 )
      return 1;
    v4 = 0;
    if ( v12 != 1 )
    {
      do
      {
        if ( v2 )
          break;
        if ( v3 < 0 )
          return 1;
        v11 = 0LL;
        v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD))a1->lpVtbl->GetItemAt)(a1, v4, &v11);
        if ( v3 >= 0 )
        {
          v14 = 0LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v14, v11, 8u) >= 0 )
          {
            lpString1 = 0LL;
            v9 = PKEY_FileExtension;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v14,
                        (__int128 *)&v9,
                        (unsigned __int16 **)&lpString1) >= 0 )
            {
              for ( i = v4 + 1; i < v12 && !v2 && v3 >= 0; ++i )
              {
                v10 = 0LL;
                v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD))a1->lpVtbl->GetItemAt)(
                       a1,
                       i,
                       &v10);
                if ( v3 >= 0 )
                {
                  v13 = 0LL;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v13, v10, 8u) >= 0 )
                  {
                    lpString2 = 0LL;
                    v9 = PKEY_FileExtension;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                &v13,
                                (__int128 *)&v9,
                                (unsigned __int16 **)&lpString2) >= 0 )
                    {
                      v2 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                      CoTaskMemFree((LPVOID)lpString2);
                    }
                  }
                  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
                  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
                }
              }
              CoTaskMemFree((LPVOID)lpString1);
            }
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v11)[2])(v11);
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
        }
        ++v4;
      }
      while ( v4 < v12 - 1 );
    }
    if ( v3 < 0 )
      return 1;
  }
  return v2;
}
