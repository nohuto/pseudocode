/*
 * XREFs of ?_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x18042F1E0
 * Callers:
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18042D790 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180188C44 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolder::_CompareIDListAllNamedProperties(
        CLayoutFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE *a3)
{
  __int64 v4; // rdx
  int PropertyStorageFromIDList; // ebx
  int v6; // edi
  unsigned int v7; // esi
  bool v8; // sf
  __int64 v10; // [rsp+20h] [rbp-60h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-48h] BYREF
  int v14; // [rsp+3Ch] [rbp-44h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-28h] BYREF

  v10 = 0LL;
  PropertyStorageFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList(
                                (__int64)a2,
                                (__int64)a2,
                                &v10);
  if ( PropertyStorageFromIDList >= 0 )
  {
    v12 = 0LL;
    PropertyStorageFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList((__int64)a3, v4, &v12);
    if ( PropertyStorageFromIDList >= 0 )
    {
      v13 = 0;
      PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 40LL))(
                                    v10,
                                    &v13);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v6 = 0;
        v14 = 0;
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 40LL))(v12, &v14);
        if ( PropertyStorageFromIDList >= 0 )
          v6 = v14 - v13;
        v7 = 0;
        if ( v13 )
        {
          while ( PropertyStorageFromIDList >= 0 )
          {
            v8 = v6 < 0;
            if ( v6 )
              goto LABEL_18;
            bstrString = 0LL;
            PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v10 + 48LL))(
                                          v10,
                                          v7,
                                          &bstrString);
            if ( PropertyStorageFromIDList >= 0 )
            {
              memset(&propvar1, 0, sizeof(propvar1));
              PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)v10 + 24LL))(
                                            v10,
                                            bstrString,
                                            &propvar1);
              if ( PropertyStorageFromIDList >= 0 )
              {
                memset(&propvar2, 0, sizeof(propvar2));
                PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)v12 + 24LL))(
                                              v12,
                                              bstrString,
                                              &propvar2);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  v6 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                  PropVariantClear(&propvar2);
                }
                PropVariantClear(&propvar1);
              }
              SysFreeString(bstrString);
            }
            if ( ++v7 >= v13 )
              goto LABEL_16;
          }
        }
        else
        {
LABEL_16:
          if ( PropertyStorageFromIDList >= 0 )
          {
            v8 = v6 < 0;
LABEL_18:
            if ( v8 )
              PropertyStorageFromIDList = 0xFFFF;
            else
              PropertyStorageFromIDList = v6 > 0;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
