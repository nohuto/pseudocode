/*
 * XREFs of ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18054AA00
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x18014B9C4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ILCompareRelIDs @ 0x18014BC8C (ILCompareRelIDs.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18054B808 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  struct IShellFolder2 *v7; // r13
  int v8; // eax
  __int64 v9; // r14
  unsigned int v10; // esi
  int PropertyStorageFromIDList; // ebx
  CDelegateFolderBaseNoUI *v12; // rcx
  int v13; // edi
  bool v14; // sf
  void *v16; // [rsp+20h] [rbp-50h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-48h] BYREF
  void *v18; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+B0h] [rbp+40h] BYREF
  int v22; // [rsp+B8h] [rbp+48h] BYREF

  v7 = (struct IShellFolder2 *)(this & -(__int64)(this != 8));
  v8 = CompareIDsImpl(v7, a2, a3, a4);
  v9 = a2 | 0x80000000LL;
  if ( v8 != -2147467263 )
    v9 = a2;
  v10 = 0;
  PropertyStorageFromIDList = 0;
  if ( v8 != -2147467263 )
    PropertyStorageFromIDList = v8;
  if ( !PropertyStorageFromIDList && (v9 & 0x80000000) != 0 )
  {
    v16 = 0LL;
    PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                  (CDelegateFolderBaseNoUI *)0x80004001LL,
                                  a3,
                                  &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &v16);
    if ( PropertyStorageFromIDList >= 0 )
    {
      v18 = 0LL;
      PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                    v12,
                                    a4,
                                    &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                    &v18);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v21 = 0;
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v16 + 40LL))(
                                      v16,
                                      &v21);
        if ( PropertyStorageFromIDList >= 0 )
        {
          v22 = 0;
          v13 = 0;
          PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v18 + 40LL))(v18, &v22);
          if ( PropertyStorageFromIDList >= 0 )
            v13 = v22 - v21;
          if ( v21 )
          {
            while ( PropertyStorageFromIDList >= 0 )
            {
              v14 = v13 < 0;
              if ( v13 )
                goto LABEL_25;
              bstrString = 0LL;
              PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, _QWORD, BSTR *))(*(_QWORD *)v16 + 48LL))(
                                            v16,
                                            v10,
                                            &bstrString);
              if ( PropertyStorageFromIDList >= 0 )
              {
                memset(&propvar1, 0, sizeof(propvar1));
                PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, BSTR, PROPVARIANT *))(*(_QWORD *)v16 + 24LL))(
                                              v16,
                                              bstrString,
                                              &propvar1);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  memset(&propvar2, 0, sizeof(propvar2));
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, BSTR, PROPVARIANT *))(*(_QWORD *)v18 + 24LL))(
                                                v18,
                                                bstrString,
                                                &propvar2);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    v13 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                    PropVariantClear(&propvar2);
                  }
                  PropVariantClear(&propvar1);
                }
                SysFreeString(bstrString);
              }
              if ( ++v10 >= v21 )
                goto LABEL_22;
            }
          }
          else
          {
LABEL_22:
            if ( PropertyStorageFromIDList >= 0 )
            {
              v14 = v13 < 0;
              if ( v13 )
              {
LABEL_25:
                if ( v14 )
                  PropertyStorageFromIDList = 0xFFFF;
                else
                  PropertyStorageFromIDList = v13 > 0;
              }
              else
              {
                PropertyStorageFromIDList = ILCompareRelIDs(
                                              (__int64 *)v7,
                                              (unsigned __int16 *)a3,
                                              (unsigned __int16 *)a4,
                                              v9);
              }
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
