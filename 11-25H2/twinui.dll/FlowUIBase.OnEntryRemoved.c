/*
 * XREFs of ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAAXXZ
 * Callees:
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?SetTextToDone@ProgressTile@@QEAAJXZ
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     WPP_SF_s
 */

__int64 __fastcall FlowUIBase::OnEntryRemoved(FlowUIBase *this, const struct _GUID *a2)
{
  const char *v4; // rax
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  struct DirectUI::Element *RunningShareTile; // rax
  ProgressTile *v12; // rax
  __int64 v13; // rdx
  ProgressTile *v14; // rdi
  int v15; // ecx
  unsigned int *Extent; // rbx
  ULONGLONG Ptr; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  void *v21; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+40h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v4 = GuidRepA(a2);
    WPP_SF_s(WPP_GLOBAL_Control[2].Logger, 0xFu, v5, v4);
  }
  if ( *((_DWORD *)this + 74) == 1 )
  {
    v6 = StrToID((__int64)L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
    v8 = element_cast<PreviousShareLink>(Descendent);
    v9 = v8;
    v10 = *(_QWORD *)(v8 + 368) - *(_QWORD *)&a2->Data1;
    if ( !v10 )
    {
      v10 = *(_QWORD *)(v8 + 376) - *(_QWORD *)a2->Data4;
    }
    if ( !v10 )
    {
      DirectUI::Element::SetLayoutPos(v8, 4294967293LL);
      DirectUI::Element::SetVisible(v9, 0LL);
      goto LABEL_22;
    }
  }
  v23.Ptr = 0LL;
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, (struct DirectUI::Element **)&v23);
  v12 = (ProgressTile *)element_cast<ProgressTile>((__int64)RunningShareTile);
  v14 = v12;
  if ( !v12 )
  {
    goto LABEL_22;
  }
  v15 = *((_DWORD *)this + 99) - 1;
  *((_DWORD *)this + 99) = v15;
  if ( *((_DWORD *)v12 + 114) )
  {
    --*((_DWORD *)this + 100);
  }
  if ( !v15 )
  {
    goto LABEL_21;
  }
  if ( !*((_DWORD *)v12 + 114) )
  {
    if ( (int)ProgressTile::SetTextToDone(v12) >= 0 && (int)ProgressTile::StartDelayedAction(v14) >= 0 )
    {
      goto LABEL_22;
    }
LABEL_21:
    LOBYTE(v13) = 1;
    DirectUI::Element::Destroy((__int64)v14, v13);
    goto LABEL_22;
  }
  v22 = 0LL;
  Extent = (unsigned int *)DirectUI::Element::GetExtent((__int64)v12, (__int64)&v22);
  DirectUI::Element::SetWidth((__int64)v14, *Extent);
  DirectUI::Element::SetHeight((__int64)v14, Extent[1]);
  Ptr = v23.Ptr;
  v21 = 0LL;
  if ( DirectUI::DuiPVLTrigger::TriggerCollapse(
         &v21,
         (struct DirectUI::Element *)v23.Ptr,
         v14,
         (unsigned int *)this + 108) < 0 )
  {
    LOBYTE(v18) = 1;
    DirectUI::Element::Destroy((__int64)v14, v18);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Share_RunningShareEntry_Collapse,
        v19,
        1u,
        &v23);
    }
  }
  (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Ptr + 168LL))(Ptr);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v21);
  CValuePtr::Release((CValuePtr *)&v22);
LABEL_22:
  FlowUIBase::_OnEntryCountChanged(this);
  return 0LL;
}
