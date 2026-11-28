/*
 * XREFs of ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802559BC
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180254FF0 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802550E0 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802546B8 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x180254844 (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180254E24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180254E68 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802553C0 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802555D0 (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x180257468 (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppListTileFactory::_PopulateElementWithExtensionTiles(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        DirectUI::Element *a4)
{
  __int64 v5; // rdi
  int v8; // ebx
  DirectUI::ItemList *v9; // rax
  bool v10; // r15
  __int64 v11; // rax
  unsigned int v12; // esi
  void *v13; // rdx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, _QWORD, GUID *, __int64 **); // rbx
  CAppListTileElement *v16; // rdi
  bool v17; // dl
  _QWORD *v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rsi
  _QWORD *v22; // rcx
  __int64 *v24; // [rsp+30h] [rbp-40h] BYREF
  CAppListTileElement *v25; // [rsp+38h] [rbp-38h] BYREF
  DirectUI::Element *v26; // [rsp+40h] [rbp-30h]
  unsigned int v27; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v29[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+58h] BYREF

  v27 = 0;
  v5 = a1;
  v26 = a4;
  DirectUI::Element::StartDefer(a4, &v27);
  v8 = DirectUI::Element::DestroyAll(a4, 1);
  if ( v8 < 0 )
    goto LABEL_30;
  v9 = (DirectUI::ItemList *)element_cast<DirectUI::ItemList>((__int64)a4);
  v10 = v9 && DirectUI::ItemList::IsReorderable(v9);
  v11 = *a2;
  v31 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v11 + 24))(a2, &v31);
  if ( v8 < 0 )
    goto LABEL_30;
  v12 = 0;
  v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
         (__int64)&v28,
         v31,
         0);
  if ( v8 < 0 )
    goto LABEL_23;
  while ( v12 < v31 )
  {
    v14 = *a2;
    v24 = 0LL;
    v15 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 **))(v14 + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    v8 = v15(a2, v12, &GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &v24);
    if ( v8 < 0 )
      goto LABEL_17;
    v25 = 0LL;
    v8 = CAppListTileFactory::_CreateElementForAppListItem(v5, v24, a3, &v25);
    if ( v8 < 0 )
      goto LABEL_17;
    v16 = v25;
    if ( v10 )
    {
      v25 = 0LL;
      v8 = ElementCast<CAppListTileElement>((__int64)v16, &v25);
      if ( v8 < 0 )
        goto LABEL_15;
      CAppListTileElement::SetPinned(v25, v17);
    }
    v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
           (__int64)&v28,
           v28 & 0xFFFFFFF,
           (__int64)v16);
    if ( v8 < 0 )
LABEL_15:
      DirectUI::Element::Destroy(v16, 0);
    v5 = a1;
LABEL_17:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    ++v12;
    if ( v8 < 0 )
      goto LABEL_23;
  }
  if ( (v28 & 0xFFFFFFF) != 0 )
  {
    v18 = v29;
    if ( (v28 & 0x10000000) != 0 )
      v18 = (_QWORD *)v29[0];
    v8 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD *, _QWORD))(*(_QWORD *)a4 + 128LL))(
           a4,
           v18,
           v28 & 0xFFFFFFF);
    if ( v8 < 0 )
    {
LABEL_23:
      v19 = v28;
      if ( (v28 & 0xFFFFFFF) != 0 )
      {
        v20 = 0LL;
        v21 = v28 & 0xFFFFFFF;
        do
        {
          v22 = v29;
          if ( (v19 & 0x10000000) != 0 )
            v22 = (_QWORD *)v29[0];
          DirectUI::Element::Destroy((DirectUI::Element *)v22[v20], 0);
          v19 = v28;
          ++v20;
          --v21;
        }
        while ( v21 );
      }
      v28 = v19 & 0xF0000000;
    }
  }
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release((int *)&v28, v13);
LABEL_30:
  if ( v27 )
    DirectUI::Element::EndDefer(v26, v27);
  return (unsigned int)v8;
}
