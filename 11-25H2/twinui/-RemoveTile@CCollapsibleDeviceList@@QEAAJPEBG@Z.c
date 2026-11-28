/*
 * XREFs of ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1803B3794
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B1360 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E404 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109550 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180254E24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180254E68 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802553C0 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803B31A0 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1803B3AC4 (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCollapsibleDeviceList::RemoveTile(CCollapsibleDeviceList *this, const unsigned __int16 *a2)
{
  int Tile; // ebx
  int *v4; // rax
  int *v5; // rsi
  void *v6; // rdx
  struct DirectUI::Element *v7; // rbp
  DirectUI::Element *i; // r14
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  char v12; // al
  __int64 v13; // rax
  void *v14; // rdx
  struct DirectUI::Element *v16; // [rsp+60h] [rbp+18h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v16 = 0LL;
  Tile = CCollapsibleDeviceList::FindTile(this, a2, &v16);
  if ( Tile >= 0 )
  {
    v4 = (int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
    v5 = v4;
    if ( v4 )
    {
      Tile = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               (__int64)v4,
               0,
               1u);
      if ( Tile >= 0 )
      {
        if ( DirectUI::Element::GetKeyWithin(v16) || DirectUI::Element::GetSelected(v16) )
        {
          v7 = v16;
          for ( i = *(DirectUI::Element **)this; i; i = DirectUI::Element::GetParent(i) )
          {
            v9 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)i + 280LL))(i);
            v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 80LL);
            ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr();
            v12 = v10(v9, ClassInfoPtr);
            v13 = (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element *, _QWORD, _QWORD, int))(*(_QWORD *)i + 152LL))(
                    i,
                    v7,
                    v12 != 0 ? 14 : 11,
                    0LL,
                    1);
            if ( v13 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 168LL))(v13);
              break;
            }
            v7 = i;
          }
        }
        Tile = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                 (__int64)v5,
                 *v5 & 0xFFFFFFF,
                 (__int64)v16);
        if ( Tile >= 0 )
        {
          v17 = 0LL;
          DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(&v17, v5);
          DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v17);
        }
      }
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v5, v6);
      DirectUI::HFree((DirectUI *)v5, v14);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Tile;
}
