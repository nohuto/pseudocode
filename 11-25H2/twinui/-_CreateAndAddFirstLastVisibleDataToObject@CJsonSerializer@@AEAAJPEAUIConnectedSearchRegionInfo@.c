/*
 * XREFs of ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019A8E0
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019AA30 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019AEC0 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetVisibleItem@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019B038 (-_CreateAndSetVisibleItem@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddFirstLastVisibleDataToObject(
        CJsonSerializer *this,
        struct IConnectedSearchRegionInfo *a2,
        struct Windows::Data::Json::IJsonObject *a3)
{
  __int64 v3; // rax
  int (__fastcall *v7)(struct IConnectedSearchRegionInfo *, unsigned __int16 **, unsigned __int16 **); // rbx
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rax
  unsigned __int16 *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  int v18; // [rsp+88h] [rbp+38h] BYREF
  int v19; // [rsp+98h] [rbp+48h] BYREF

  v3 = *(_QWORD *)a2;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v7 = *(int (__fastcall **)(struct IConnectedSearchRegionInfo *, unsigned __int16 **, unsigned __int16 **))(v3 + 64);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  if ( v7(a2, &v15, &v12) < 0 )
  {
    v10 = *(_QWORD *)a2;
    v18 = 0;
    v19 = 0;
    if ( (*(int (__fastcall **)(struct IConnectedSearchRegionInfo *, int *, int *))(v10 + 72))(a2, &v18, &v19) < 0 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v8 = CJsonSerializer::_CreateAndSetNumberValue(this, L"FirstVisibleIndex", (double)v18, a3);
    if ( v8 >= 0 )
    {
      v9 = CJsonSerializer::_CreateAndSetNumberValue(this, L"LastVisibleIndex", (double)v19, a3);
      goto LABEL_7;
    }
  }
  else
  {
    v8 = CJsonSerializer::_CreateAndSetVisibleItem(this, L"FirstVisibleItem", v15, a3);
    if ( v8 >= 0 )
    {
      v9 = CJsonSerializer::_CreateAndSetVisibleItem(this, L"LastVisibleItem", v12, a3);
LABEL_7:
      v8 = v9;
    }
  }
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)v8;
}
