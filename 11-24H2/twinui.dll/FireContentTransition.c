/*
 * XREFs of ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 * Callers:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z
 */

__int64 __fastcall FireContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  int *v6; // rdi
  int *v7; // rax
  int *v8; // rbx
  int v9; // esi
  void *v10; // rdx
  void *v11; // rdx
  void *v12; // rdx
  void *v14; // rdx
  void *v15; // rdx
  __int64 v16; // r15
  int *v17; // rax
  void *v18; // rdx
  void *v19; // rdx
  unsigned int *Extent; // rax
  unsigned int *v21; // rbx
  unsigned int v22; // eax
  __int64 Parent; // rax
  __int64 v24; // [rsp+40h] [rbp-38h]
  void *v25; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+18h] BYREF
  __int64 v27; // [rsp+98h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  v25 = 0LL;
  v6 = 0LL;
  v7 = (int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v8 = v7;
  if ( !v7 )
  {
    v9 = -2147024882;
    goto LABEL_5;
  }
  v9 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
         v7,
         0,
         0);
  if ( v9 < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v8, v14);
    DirectUI::HFree((DirectUI *)v8, v15);
    v8 = 0LL;
    goto LABEL_5;
  }
  v16 = (__int64)v8;
  v17 = (int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v6 = v17;
  if ( !v17 )
  {
    v9 = -2147024882;
LABEL_14:
    v6 = 0LL;
    goto LABEL_5;
  }
  v9 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
         v17,
         0,
         0);
  if ( v9 < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v6, v18);
    DirectUI::HFree((DirectUI *)v6, v19);
    goto LABEL_14;
  }
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    v8,
    *v8 & 0xFFFFFFF,
    (__int64)a1);
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    v6,
    *v6 & 0xFFFFFFF,
    (__int64)a2);
  v27 = 0LL;
  Extent = (unsigned int *)DirectUI::Element::GetExtent((__int64)a1, (__int64)&v27);
  v21 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth((__int64)a1, *Extent);
    DirectUI::Element::SetHeight((__int64)a1, v21[1]);
  }
  SafeRelease<DirectUI::Value>(&v27);
  DirectUI::Element::SetLayoutPos((__int64)a2, 4294967293LL);
  DirectUI::Element::RemoveLocalValue((__int64)a2, (__int64)DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue((__int64)a2, (__int64)DirectUI::Element::HeightProp);
  v22 = DirectUI::RelPixToPixel((DirectUI *)0x28);
  v26 = 0;
  v24 = v22;
  Parent = DirectUI::Element::GetParent((__int64)a1);
  v9 = DirectUI::DuiPVLTrigger::TriggerContentTransition(&v25, v16, (__int64)v6, Parent, v24, -1, (__int64)&v26);
  v8 = (int *)v16;
  if ( v9 < 0 )
  {
LABEL_5:
    DirectUI::Element::SetLayoutPos((__int64)a2, 0xFFFFFFFFLL);
    DirectUI::Element::SetLayoutPos((__int64)a1, 4294967293LL);
    if ( !v6 )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  if ( a3 )
  {
    *a3 = v26;
  }
LABEL_6:
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v6, v10);
  DirectUI::HFree((DirectUI *)v6, v11);
LABEL_7:
  if ( v8 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v8, v10);
    DirectUI::HFree((DirectUI *)v8, v12);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v25);
  return (unsigned int)v9;
}
