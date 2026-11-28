/*
 * XREFs of ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802551C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180254E24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180254E68 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802553C0 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180255728 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithItemTiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DirectUI::Element *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int (__fastcall *v11)(__int64, __int64, __int64 *, int *); // rbx
  _QWORD *v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rsi
  _QWORD *v16; // rcx
  DirectUI::Element *v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  DirectUI::Element *v20; // [rsp+40h] [rbp-30h]
  unsigned int v21; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v23[3]; // [rsp+58h] [rbp-18h] BYREF
  int v24; // [rsp+B8h] [rbp+48h] BYREF

  v21 = 0;
  v20 = a4;
  DirectUI::Element::StartDefer(a4, &v21);
  v8 = DirectUI::Element::DestroyAll(a4, 1);
  if ( v8 >= 0 )
  {
    v24 = 0;
    v19 = 0LL;
    v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
           (__int64)&v22,
           0,
           0);
    if ( v8 < 0 )
      goto LABEL_11;
    while ( 1 )
    {
      v11 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)a2 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      if ( v11(a2, 1LL, &v19, &v24) )
        break;
      v18 = 0LL;
      v8 = CAppListTileFactory::_CreateElementForItem(a1, v19, 0LL, a3, &v18);
      if ( v8 < 0 )
        goto LABEL_11;
      v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
             (__int64)&v22,
             v22 & 0xFFFFFFF,
             (__int64)v18);
      if ( v8 < 0 )
      {
        DirectUI::Element::Destroy(v18, 0);
        goto LABEL_11;
      }
    }
    v10 = v22 & 0xFFFFFFF;
    if ( (v22 & 0xFFFFFFF) != 0 )
    {
      v12 = v23;
      if ( (v22 & 0x10000000) != 0 )
        v12 = (_QWORD *)v23[0];
      v8 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD *, __int64))(*(_QWORD *)a4 + 128LL))(a4, v12, v10);
      if ( v8 < 0 )
      {
LABEL_11:
        v13 = v22;
        if ( (v22 & 0xFFFFFFF) != 0 )
        {
          v14 = 0LL;
          v15 = v22 & 0xFFFFFFF;
          do
          {
            v16 = v23;
            if ( (v13 & 0x10000000) != 0 )
              v16 = (_QWORD *)v23[0];
            DirectUI::Element::Destroy((DirectUI::Element *)v16[v14], 0);
            v13 = v22;
            ++v14;
            --v15;
          }
          while ( v15 );
        }
        v22 = v13 & 0xF0000000;
      }
    }
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(&v22, v9, v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  }
  if ( v21 )
    DirectUI::Element::EndDefer(v20, v21);
  return (unsigned int)v8;
}
