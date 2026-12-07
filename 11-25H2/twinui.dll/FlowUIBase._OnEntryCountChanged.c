/*
 * XREFs of ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall FlowUIBase::_OnEntryCountChanged(FlowUIBase *this)
{
  __int64 Parent; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  char v15; // di
  __int64 v16; // rbx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  __int64 v19; // rbx
  struct DirectUI::Element *v20; // rdi
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  __int64 v23; // r9
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rbx
  unsigned __int16 v28; // ax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rbx
  unsigned __int16 v32; // ax
  __int64 v33; // rax
  __int64 v34; // rdx
  bool v36; // [rsp+30h] [rbp-18h]
  void *v37; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 99) )
  {
    if ( DirectUI::Element::GetParent(*((_QWORD *)this + 48)) )
    {
      Parent = DirectUI::Element::GetParent(*((_QWORD *)this + 48));
      DirectUI::Element::Remove(Parent, *((_QWORD *)this + 48));
    }
    v3 = *((_QWORD *)this + 47);
    v37 = 0LL;
    if ( !(unsigned __int8)DirectUI::Element::GetVisible(v3)
      || DirectUI::DuiPVLTrigger::TriggerCrossfade(
           &v37,
           *((struct DirectUI::Element **)this + 47),
           *((struct DirectUI::Element **)this + 48),
           v4,
           0,
           0,
           v36,
           0LL) < 0 )
    {
      DirectUI::Element::SetVisible(*((_QWORD *)this + 47), 0LL);
    }
    v5 = StrToID((__int64)L"RunningSharesUI");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
    if ( (unsigned int)DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      DirectUI::Element::SetActive((__int64)this, 2LL);
      v7 = StrToID((__int64)L"eNoRunningShare");
      v8 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v7);
      v9 = StrToID((__int64)L"eRunningShareList");
      v10 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v9);
      FireContentTransition(v10, v8, 0LL);
      (*(void (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 168LL))(this);
    }
    goto LABEL_12;
  }
  v11 = StrToID((__int64)L"eNoRunningShare");
  v12 = DirectUI::Element::FindDescendent((__int64)this, v11);
  DirectUI::Element::SetLayoutPos(v12, 4294967293LL);
  v13 = StrToID((__int64)L"eRunningShareList");
  v14 = DirectUI::Element::FindDescendent((__int64)this, v13);
  DirectUI::Element::SetLayoutPos(v14, 0xFFFFFFFFLL);
  if ( *((int *)this + 100) <= 0 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    if ( (unsigned __int8)DirectUI::Element::GetVisible(*((_QWORD *)this + 47)) )
    {
      v37 = 0LL;
      v16 = *((_QWORD *)this + 47);
      v17 = StrToID((__int64)L"eMoreInfoLink");
      v18 = DirectUI::Element::FindDescendent(v16, v17);
      v19 = *((_QWORD *)this + 47);
      v20 = (struct DirectUI::Element *)v18;
      v21 = StrToID((__int64)L"eProgressLink");
      v22 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v19, v21);
      DirectUI::DuiPVLTrigger::TriggerCrossfade(&v37, v22, v20, v23, 1, 0, v36, 0LL);
LABEL_12:
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v37);
      return 0LL;
    }
  }
  if ( !DirectUI::Element::GetParent(*((_QWORD *)this + 47)) )
  {
    v24 = StrToID((__int64)L"eLinksContainer");
    v25 = DirectUI::Element::FindDescendent((__int64)this, v24);
    DirectUI::Element::Add(v25, *((_QWORD *)this + 47));
  }
  DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 47), 3LL);
  LOBYTE(v26) = 1;
  DirectUI::Element::SetVisible(*((_QWORD *)this + 47), v26);
  v27 = *((_QWORD *)this + 47);
  v28 = StrToID((__int64)L"eProgressLink");
  v29 = DirectUI::Element::FindDescendent(v27, v28);
  LOBYTE(v30) = v15 ^ 1;
  DirectUI::Element::SetVisible(v29, v30);
  v31 = *((_QWORD *)this + 47);
  v32 = StrToID((__int64)L"eMoreInfoLink");
  v33 = DirectUI::Element::FindDescendent(v31, v32);
  LOBYTE(v34) = v15;
  DirectUI::Element::SetVisible(v33, v34);
  return 0LL;
}
