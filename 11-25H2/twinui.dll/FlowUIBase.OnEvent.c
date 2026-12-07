/*
 * XREFs of ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z
 *     ?ShowError@ProgressTile@@QEAAJXZ
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall FlowUIBase::OnEvent(FlowUIBase *this, struct DirectUI::Event *a2)
{
  void **v2; // rbx
  __int64 v5; // r8
  struct DirectUI::IClassInfo *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  ProgressTile *v11; // rax
  const struct RUNNING_SHARE_INFO *v12; // rdx
  struct DirectUI::IClassInfo *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int16 ID; // bx
  __int64 v17; // rax
  __int64 v18; // rcx
  const struct _GUID *v19; // rax
  struct DirectUI::Element *RunningShareTile; // rax
  struct DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  __int64 Descendent; // rax
  int LayoutPos; // eax
  struct DirectUI::Element *v25; // r14
  struct DirectUI::Element *v26; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+38h] [rbp-30h] BYREF

  v2 = (void **)((char *)a2 + 8);
  v27.Ptr = DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v27) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) != *((_DWORD *)this + 108) )
    {
      goto LABEL_28;
    }
    *((_DWORD *)this + 108) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Share_RunningShareEntry_Collapse,
        v5,
        1u,
        &v27);
    }
    goto LABEL_27;
  }
  if ( *v2 == FlowUIBase::SetFocus )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    goto LABEL_28;
  }
  v27.Ptr = DirectUI::TouchButton::Click;
  if ( operator==(v2, (__int64 (__fastcall **)(char *))&v27) )
  {
    v6 = ProgressTile::s_pClassInfo;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2);
    v8 = *(_QWORD *)a2;
    if ( (struct DirectUI::IClassInfo *)v7 == v6 )
    {
      v9 = element_cast<ProgressTile>(v8);
      v10 = *(_QWORD *)a2;
      if ( *(_DWORD *)(v9 + 456) )
      {
        v11 = (ProgressTile *)element_cast<ProgressTile>(v10);
        ProgressTile::ShowError(v11);
        goto LABEL_27;
      }
      v12 = (const struct RUNNING_SHARE_INFO *)(element_cast<ProgressTile>(v10) + 384);
    }
    else
    {
      v13 = PreviousShareLink::s_pClassInfo;
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 280LL))(v8);
      v15 = *(_QWORD *)a2;
      if ( (struct DirectUI::IClassInfo *)v14 != v13 )
      {
        ID = DirectUI::Element::GetID(v15);
        if ( ID != (unsigned __int16)StrToID((__int64)L"eProgressLink")
          && ID != (unsigned __int16)StrToID((__int64)L"eMoreInfoLink") )
        {
          goto LABEL_28;
        }
        (*(void (__fastcall **)(FlowUIBase *, _QWORD, GUID *))(*(_QWORD *)this + 384LL))(this, 0LL, &GUID_NULL);
        WinSqmIncrementDWORD(0LL, 8954LL, 1LL);
        goto LABEL_27;
      }
      v12 = (const struct RUNNING_SHARE_INFO *)(element_cast<PreviousShareLink>(v15) + 368);
    }
    FlowUIBase::_ActivateRunningShare(this, v12);
    goto LABEL_27;
  }
  if ( *v2 == ProgressTile::Canceled )
  {
    v17 = element_cast<ProgressTile>(*(_QWORD *)a2);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 28) + 64LL))(*((_QWORD *)this + 28), v17 + 384);
  }
  else
  {
    if ( *v2 != ProgressTile::PerformDelayedAction )
    {
      goto LABEL_28;
    }
    v18 = *(_QWORD *)a2;
    v26 = 0LL;
    v19 = (const struct _GUID *)element_cast<ProgressTile>(v18);
    RunningShareTile = FlowUIBase::_FindRunningShareTile(this, v19 + 24, &v26);
    v21 = (struct DirectUI::Element *)element_cast<ProgressTile>((__int64)RunningShareTile);
    if ( v21 )
    {
      v22 = StrToID((__int64)L"RunningSharesUI");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v22);
      v27.Ptr = 0LL;
      LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
      v25 = v26;
      if ( LayoutPos == -3 || DirectUI::DuiPVLTrigger::TriggerCollapse((void **)&v27, v26, v21, 0LL) < 0 )
      {
        DirectUI::Element::SetLayoutPos((__int64)v21, 4294967293LL);
      }
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v25 + 168LL))(v25);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v27);
    }
  }
LABEL_27:
  *((_BYTE *)a2 + 16) = 1;
LABEL_28:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
