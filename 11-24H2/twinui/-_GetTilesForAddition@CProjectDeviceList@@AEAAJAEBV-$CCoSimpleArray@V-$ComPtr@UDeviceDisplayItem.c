/*
 * XREFs of ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1803B4568
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1803B4310 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E3F4 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC50 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180255D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180255D68 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802562C0 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1803B39F0 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1803B3D10 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1803B48F4 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForAddition(__int64 *a1, _QWORD *a2, int **a3, int **a4)
{
  int *v8; // rsi
  int *v9; // rax
  int *v10; // rbx
  int inserted; // edi
  void *v12; // rdx
  void *v13; // rdx
  int *v14; // rsi
  int *v15; // rax
  void *v16; // rdx
  int *v17; // rbx
  void *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rbx
  void *v22; // rdx
  _DWORD *Children; // rbp
  _QWORD *v24; // rdx
  int *v25; // rcx
  int *v26; // rcx
  DirectUI *v27; // rbx
  void *v28; // rdx
  int *v29; // rbx
  unsigned int v30; // esi
  int v31; // ecx
  _QWORD *v32; // rbx
  void *v33; // rdx
  int v35; // [rsp+20h] [rbp-68h]
  DirectUI::Element *v36; // [rsp+40h] [rbp-48h] BYREF
  int *v37; // [rsp+48h] [rbp-40h] BYREF
  DirectUI::Value *v38[2]; // [rsp+50h] [rbp-38h] BYREF

  v8 = 0LL;
  v9 = (int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v10 = v9;
  if ( v9 )
  {
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
                 (__int64)v9,
                 0,
                 1u);
    if ( inserted >= 0 )
    {
      v8 = v10;
      inserted = 0;
    }
    else
    {
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v10, v12);
      DirectUI::HFree((DirectUI *)v10, v13);
    }
  }
  else
  {
    inserted = -2147024882;
  }
  if ( inserted < 0 )
    v8 = 0LL;
  *a3 = v8;
  if ( inserted >= 0 )
  {
    v14 = 0LL;
    v15 = (int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
    v17 = v15;
    if ( v15 )
    {
      inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
                   (__int64)v15,
                   0,
                   1u);
      if ( inserted >= 0 )
      {
        v14 = v17;
        inserted = 0;
      }
      else
      {
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v17, v16);
        DirectUI::HFree((DirectUI *)v17, v18);
      }
    }
    else
    {
      inserted = -2147024882;
    }
    if ( inserted < 0 )
      v14 = 0LL;
    *a4 = v14;
    if ( inserted < 0 )
      goto LABEL_33;
    v19 = *a1;
    v38[0] = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v19, v38);
    if ( a2[1] )
    {
      while ( inserted >= 0 )
      {
        if ( !Children || (unsigned int)v20 >= (*Children & 0xFFFFFFFu) )
          goto LABEL_25;
        v24 = Children + 2;
        if ( (*Children & 0x10000000) != 0 )
          v24 = (_QWORD *)*v24;
        if ( CCollapsibleDeviceList::_MatchId(
               (LPCWCH)(*(_QWORD *)(*a2 + 8 * v21) + 16LL),
               (struct DirectUI::Element *)v24[v20]) )
        {
          v20 = (unsigned int)(v20 + 1);
        }
        else
        {
LABEL_25:
          v36 = 0LL;
          LOBYTE(v35) = 1;
          inserted = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int, DirectUI::Element **))(*(_QWORD *)a1[4] + 32LL))(
                       a1[4],
                       *(_QWORD *)(*a2 + 8 * v21) + 16LL,
                       *(_QWORD *)(*(_QWORD *)(*a2 + 8 * v21) + 1056LL),
                       *(_QWORD *)(*a2 + 8 * v21) + 536LL,
                       v35,
                       &v36);
          if ( inserted >= 0 )
          {
            v25 = *a4;
            v37 = 0LL;
            inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                         v25,
                         *v25 & 0xFFFFFFF,
                         &v37);
            if ( inserted < 0
              || (v26 = *a3,
                  *v37 = v21,
                  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                               (__int64)v26,
                               *v26 & 0xFFFFFFF,
                               (__int64)v36),
                  inserted < 0) )
            {
              DirectUI::Element::Destroy(v36, 0);
            }
          }
        }
        if ( (unsigned __int64)++v21 >= a2[1] )
        {
          if ( inserted >= 0 )
            goto LABEL_32;
          break;
        }
      }
      v27 = (DirectUI *)*a4;
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(*a4, v22);
      DirectUI::HFree(v27, v28);
      *a4 = 0LL;
    }
LABEL_32:
    CValuePtr::Release(v38);
    if ( inserted < 0 )
    {
LABEL_33:
      v29 = *a3;
      v30 = 0;
      v31 = **a3;
      if ( (v31 & 0xFFFFFFF) != 0 )
      {
        do
        {
          v32 = v29 + 2;
          if ( (v31 & 0x10000000) != 0 )
            v32 = (_QWORD *)*v32;
          DirectUI::Element::Destroy((DirectUI::Element *)v32[v30], 0);
          v29 = *a3;
          ++v30;
          v31 = **a3;
        }
        while ( v30 < (v31 & 0xFFFFFFFu) );
      }
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v29, v16);
      DirectUI::HFree((DirectUI *)v29, v33);
      *a3 = 0LL;
    }
  }
  return (unsigned int)inserted;
}
