/*
 * XREFs of ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180198028
 * Callers:
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x18019E5CC (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180197D48 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x18019A81C (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x18019AE14 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019B124 (-_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Da.c)
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019B580 (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
        CJsonSerializer *a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4,
        LoggerHelpers *a5,
        struct Windows::Data::Json::IJsonArray *a6)
{
  int EmptyJsonArray; // ebx
  CJsonSerializer *v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // edi
  CJsonSerializer *v13; // rcx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, _QWORD, GUID *, struct ISuggestionLayoutItem **); // rbx
  CJsonSerializer *v16; // rcx
  struct Windows::Data::Json::IJsonArray *v18; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::Data::Json::IJsonObject *v19; // [rsp+38h] [rbp-18h] BYREF
  struct ISuggestionLayoutItem *v20[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+30h] BYREF

  v21 = a3;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  EmptyJsonArray = CJsonSerializer::_CreateBaseMergeUpdate(a1, a2, 2LL, &v19);
  if ( EmptyJsonArray >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v10, &v18);
    if ( EmptyJsonArray >= 0 )
    {
      v11 = *a4;
      v21 = 0;
      v12 = 0;
      EmptyJsonArray = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v11 + 24))(a4, &v21);
      if ( EmptyJsonArray >= 0 )
      {
        while ( v12 < v21 )
        {
          v14 = *a4;
          v20[0] = 0LL;
          v15 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct ISuggestionLayoutItem **))(v14 + 32);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
          EmptyJsonArray = v15(a4, v12, &GUID_f095bb3f_8acc_4200_9ae8_254f5475c877, v20);
          if ( EmptyJsonArray >= 0 )
            EmptyJsonArray = CJsonSerializer::_SerializeAndAddItemLayoutBoxToArray(a1, a5, v20[0], v18);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
          ++v12;
          if ( EmptyJsonArray < 0 )
            goto LABEL_10;
        }
        EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(v13, L"L", v18, v19);
      }
    }
LABEL_10:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    if ( EmptyJsonArray >= 0 )
      EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v16, v19, a6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)EmptyJsonArray;
}
