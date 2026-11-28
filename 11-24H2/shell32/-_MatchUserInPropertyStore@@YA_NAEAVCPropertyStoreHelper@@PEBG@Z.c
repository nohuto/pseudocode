/*
 * XREFs of ?_MatchUserInPropertyStore@@YA_NAEAVCPropertyStoreHelper@@PEBG@Z @ 0x1803A70D4
 * Callers:
 *     ?IsValidUserAndMachine@@YAJPEBG0@Z @ 0x1803A5334 (-IsValidUserAndMachine@@YAJPEBG0@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18021C7B4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

bool __fastcall _MatchUserInPropertyStore(struct CPropertyStoreHelper *a1, const unsigned __int16 *a2)
{
  bool v4; // bl
  int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+40h] [rbp-10h]
  LPCWCH v9; // [rsp+80h] [rbp+30h] BYREF
  LPCWCH lpString2; // [rsp+88h] [rbp+38h] BYREF

  lpString2 = 0LL;
  v7 = PKEY_SAM_Name;
  v8 = 2;
  v4 = 0;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a1,
              &v7,
              (unsigned __int16 **)&lpString2) >= 0 )
  {
    if ( CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
    {
      v4 = 1;
    }
    else
    {
      v9 = 0LL;
      v7 = PKEY_SAM_FullName;
      v8 = 9;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a1, &v7, (unsigned __int16 **)&v9) >= 0 )
      {
        v5 = CompareStringOrdinal(a2, -1, v9, -1, 1);
        CoTaskMemFree((LPVOID)v9);
        v4 = v5 == 2;
      }
    }
    CoTaskMemFree((LPVOID)lpString2);
  }
  return v4;
}
