/*
 * XREFs of ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1802E37BC
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E35E8 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E7194 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E404 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FEDD0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109550 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180254E24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180254E68 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802553C0 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1802E1900 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x1802E26C8 (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 */

void __fastcall SettingsController::s_DoContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  int *v3; // rsi
  int *v5; // rax
  int *v6; // rdi
  void *v7; // rdx
  void *v8; // rdx
  int *v9; // rax
  int *v10; // r14
  void *v11; // rdx
  void *v12; // rdx
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rcx
  struct DirectUI::Element *Parent; // rax
  int v18; // ebx
  void *v19; // rdx
  void *v20; // rdx
  void *v21; // rdx
  __int64 v22; // [rsp+40h] [rbp-38h]
  void *v23; // [rsp+48h] [rbp-30h] BYREF
  int v24; // [rsp+90h] [rbp+18h] BYREF
  struct DirectUI::Value *v25; // [rsp+98h] [rbp+20h] BYREF

  v23 = 0LL;
  v3 = 0LL;
  v5 = (int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v6 = v5;
  if ( !v5 )
    goto LABEL_2;
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
              (__int64)v5,
              0,
              0) < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v6, v7);
    DirectUI::HFree((DirectUI *)v6, v8);
LABEL_2:
    v6 = 0LL;
    goto LABEL_13;
  }
  v9 = (int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v10 = v9;
  if ( !v9 )
    goto LABEL_13;
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
              (__int64)v9,
              0,
              0) < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v10, v11);
    DirectUI::HFree((DirectUI *)v10, v12);
    goto LABEL_13;
  }
  v3 = v10;
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              (__int64)v6,
              *v6 & 0xFFFFFFF,
              (__int64)a1) < 0
    || (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              (__int64)v10,
              *v10 & 0xFFFFFFF,
              (__int64)a2) < 0 )
  {
    goto LABEL_13;
  }
  v25 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v25);
  v14 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v14->cy);
  }
  SafeRelease<DirectUI::Value>(&v25);
  v15 = DirectUI::RelPixToPixel((DirectUI *)0x28);
  v24 = 0;
  LOBYTE(v16) = 1;
  v22 = v15;
  ChangeCurrentAnimationScenario(v16, &unk_180443B18);
  Parent = DirectUI::Element::GetParent(a1);
  v18 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &v23,
          (__int64)v6,
          (__int64)v10,
          (__int64)Parent,
          v22,
          4,
          (__int64)&v24);
  ChangeCurrentAnimationScenario(0LL, &unk_180443B18);
  if ( v18 < 0 )
  {
LABEL_13:
    DirectUI::Element::SetLayoutPos(a2, 4);
    DirectUI::Element::SetLayoutPos(a1, -3);
    if ( !v3 )
      goto LABEL_15;
  }
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v3, v19);
  DirectUI::HFree((DirectUI *)v3, v20);
LABEL_15:
  if ( v6 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v6, v19);
    DirectUI::HFree((DirectUI *)v6, v21);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v23);
}
