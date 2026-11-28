/*
 * XREFs of ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1802F189C
 * Callers:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x180305910 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x180305B00 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180305FA0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18030E9B0 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803B060C (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803B0AF0 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1803B1898 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B2610 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B35A0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E3F4 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FEE80 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180255D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180255D68 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802562C0 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1802E2B00 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x1802E38C8 (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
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
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v21; // rbx
  unsigned int v22; // eax
  struct DirectUI::Element *Parent; // rax
  __int64 v24; // [rsp+40h] [rbp-38h]
  void *v25; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+18h] BYREF
  struct DirectUI::Value *v27; // [rsp+98h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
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
         (__int64)v7,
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
         (__int64)v17,
         0,
         0);
  if ( v9 < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v6, v18);
    DirectUI::HFree((DirectUI *)v6, v19);
    goto LABEL_14;
  }
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    (__int64)v8,
    *v8 & 0xFFFFFFF,
    (__int64)a1);
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    (__int64)v6,
    *v6 & 0xFFFFFFF,
    (__int64)a2);
  v27 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v27);
  v21 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v21->cy);
  }
  SafeRelease<DirectUI::Value>(&v27);
  DirectUI::Element::SetLayoutPos(a2, -3);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  v22 = DirectUI::RelPixToPixel((DirectUI *)0x28);
  v26 = 0;
  v24 = v22;
  Parent = DirectUI::Element::GetParent(a1);
  v9 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
         &v25,
         v16,
         (__int64)v6,
         (__int64)Parent,
         v24,
         -1,
         (__int64)&v26);
  v8 = (int *)v16;
  if ( v9 < 0 )
  {
LABEL_5:
    DirectUI::Element::SetLayoutPos(a2, -1);
    DirectUI::Element::SetLayoutPos(a1, -3);
    if ( !v6 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( a3 )
    *a3 = v26;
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
