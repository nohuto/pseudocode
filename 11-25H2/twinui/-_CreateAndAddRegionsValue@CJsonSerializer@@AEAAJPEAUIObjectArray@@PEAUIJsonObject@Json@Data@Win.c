/*
 * XREFs of ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019AD0C
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019AA30 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019BB6C (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180197D48 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019AA30 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x18019AE14 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddRegionsValue(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        struct Windows::Data::Json::IJsonObject *a3)
{
  CJsonSerializer *v6; // rcx
  int EmptyJsonArray; // ebx
  struct IObjectArrayVtbl *lpVtbl; // rax
  unsigned int v9; // edi
  CJsonSerializer *v10; // rcx
  struct IObjectArrayVtbl *v11; // rax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  struct Windows::Data::Json::IJsonArray *v14; // [rsp+30h] [rbp-10h] BYREF
  struct IConnectedSearchRegionInfo *v15; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+38h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v6, &v14);
  if ( EmptyJsonArray >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    v16 = 0;
    v9 = 0;
    EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))lpVtbl->GetCount)(a2, &v16);
    if ( EmptyJsonArray >= 0 )
    {
      while ( v9 < v16 )
      {
        v11 = a2->lpVtbl;
        v15 = 0LL;
        GetAt = v11->GetAt;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IConnectedSearchRegionInfo **))GetAt)(
                           a2,
                           v9,
                           &GUID_ce41758b_10c6_4880_8275_3ed1bd9d4cfb,
                           &v15);
        if ( EmptyJsonArray >= 0 )
          EmptyJsonArray = CJsonSerializer::_CreateAndAddRegionToArray(
                             this,
                             v15,
                             (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))v14);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        ++v9;
        if ( EmptyJsonArray < 0 )
          goto LABEL_10;
      }
      if ( v16 )
        EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(v10, L"Regions", v14, a3);
    }
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return (unsigned int)EmptyJsonArray;
}
