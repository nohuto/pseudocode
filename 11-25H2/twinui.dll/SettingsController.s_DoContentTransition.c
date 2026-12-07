/*
 * XREFs of ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 * Callers:
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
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
  unsigned int *Extent; // rax
  unsigned int *v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 Parent; // rax
  int v18; // ebx
  void *v19; // rdx
  void *v20; // rdx
  void *v21; // rdx
  __int64 v22; // [rsp+40h] [rbp-38h]
  void *v23; // [rsp+48h] [rbp-30h] BYREF
  int v24; // [rsp+90h] [rbp+18h] BYREF
  __int64 v25; // [rsp+98h] [rbp+20h] BYREF

  v23 = 0LL;
  v3 = 0LL;
  v5 = (int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v6 = v5;
  if ( !v5 )
  {
    goto LABEL_2;
  }
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
              v5,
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
  {
    goto LABEL_13;
  }
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
              v9,
              0,
              0) < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v10, v11);
    DirectUI::HFree((DirectUI *)v10, v12);
    goto LABEL_13;
  }
  v3 = v10;
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              v6,
              *v6 & 0xFFFFFFF,
              (__int64)a1) < 0
    || (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              v10,
              *v10 & 0xFFFFFFF,
              (__int64)a2) < 0 )
  {
    goto LABEL_13;
  }
  v25 = 0LL;
  Extent = (unsigned int *)DirectUI::Element::GetExtent((__int64)a1, (__int64)&v25);
  v14 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth((__int64)a1, *Extent);
    DirectUI::Element::SetHeight((__int64)a1, v14[1]);
  }
  SafeRelease<DirectUI::Value>(&v25);
  v15 = DirectUI::RelPixToPixel((DirectUI *)0x28);
  v24 = 0;
  LOBYTE(v16) = 1;
  v22 = v15;
  ChangeCurrentAnimationScenario(v16, (__int64)&unk_180443B18);
  Parent = DirectUI::Element::GetParent((__int64)a1);
  v18 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &v23,
          (__int64)v6,
          (__int64)v10,
          Parent,
          v22,
          4,
          (__int64)&v24);
  ChangeCurrentAnimationScenario(0LL, (__int64)&unk_180443B18);
  if ( v18 < 0 )
  {
LABEL_13:
    DirectUI::Element::SetLayoutPos((__int64)a2, 4LL);
    DirectUI::Element::SetLayoutPos((__int64)a1, 4294967293LL);
    if ( !v3 )
    {
      goto LABEL_15;
    }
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
