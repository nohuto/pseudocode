/*
 * XREFs of ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x180304900
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180302678 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180302934 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180302C5C (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1802F069C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x18030432C (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FlowUIBase::_OnEntryCountChanged(DirectUI::Element **this)
{
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v3; // rcx
  __int64 v4; // r9
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  bool v15; // di
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // rbx
  struct DirectUI::Element *v20; // rdi
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  __int64 v23; // r9
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rbx
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  DirectUI::Element *v29; // rbx
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  bool v33; // [rsp+30h] [rbp-18h]
  void *v34; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 99) )
  {
    if ( DirectUI::Element::GetParent(this[48]) )
    {
      Parent = DirectUI::Element::GetParent(this[48]);
      DirectUI::Element::Remove(Parent, this[48]);
    }
    v3 = this[47];
    v34 = 0LL;
    if ( !DirectUI::Element::GetVisible(v3)
      || DirectUI::DuiPVLTrigger::TriggerCrossfade(&v34, this[47], this[48], v4, 0, 0, v33, 0LL) < 0 )
    {
      DirectUI::Element::SetVisible(this[47], 0);
    }
    v5 = StrToID(L"RunningSharesUI");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
    if ( DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      DirectUI::Element::SetActive((DirectUI::Element *)this, 2);
      v7 = StrToID(L"eNoRunningShare");
      v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
      v9 = StrToID(L"eRunningShareList");
      v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
      FireContentTransition(v10, v8, 0LL);
      (*((void (__fastcall **)(DirectUI::Element **))*this + 21))(this);
    }
    goto LABEL_12;
  }
  v11 = StrToID(L"eNoRunningShare");
  v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
  DirectUI::Element::SetLayoutPos(v12, -3);
  v13 = StrToID(L"eRunningShareList");
  v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
  DirectUI::Element::SetLayoutPos(v14, -1);
  if ( *((int *)this + 100) <= 0 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    if ( DirectUI::Element::GetVisible(this[47]) )
    {
      v34 = 0LL;
      v16 = this[47];
      v17 = StrToID(L"eMoreInfoLink");
      v18 = DirectUI::Element::FindDescendent(v16, v17);
      v19 = this[47];
      v20 = v18;
      v21 = StrToID(L"eProgressLink");
      v22 = DirectUI::Element::FindDescendent(v19, v21);
      DirectUI::DuiPVLTrigger::TriggerCrossfade(&v34, v22, v20, v23, 1, 0, v33, 0LL);
LABEL_12:
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v34);
      return 0LL;
    }
  }
  if ( !DirectUI::Element::GetParent(this[47]) )
  {
    v24 = StrToID(L"eLinksContainer");
    v25 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v24);
    DirectUI::Element::Add(v25, this[47]);
  }
  DirectUI::Element::SetLayoutPos(this[47], 3);
  DirectUI::Element::SetVisible(this[47], 1);
  v26 = this[47];
  v27 = StrToID(L"eProgressLink");
  v28 = DirectUI::Element::FindDescendent(v26, v27);
  DirectUI::Element::SetVisible(v28, !v15);
  v29 = this[47];
  v30 = StrToID(L"eMoreInfoLink");
  v31 = DirectUI::Element::FindDescendent(v29, v30);
  DirectUI::Element::SetVisible(v31, v15);
  return 0LL;
}
