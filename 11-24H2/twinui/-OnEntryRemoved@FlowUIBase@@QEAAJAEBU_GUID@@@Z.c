/*
 * XREFs of ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180303B34
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAAXXZ @ 0x180302FB0 (-DoInvoke@-$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC50 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1802EFE20 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x180301F84 (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180301FD8 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x1803054CC (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1803057F4 (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x180305B00 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     WPP_SF_s @ 0x1803062D0 (WPP_SF_s_ea_1803062D0.c)
 *     ?SetTextToDone@ProgressTile@@QEAAJXZ @ 0x180307DDC (-SetTextToDone@ProgressTile@@QEAAJXZ.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x180308104 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FlowUIBase::OnEntryRemoved(FlowUIBase *this, const struct _GUID *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx
  __int64 v10; // rcx
  struct DirectUI::Element *RunningShareTile; // rax
  ProgressTile *v12; // rax
  ProgressTile *v13; // rdi
  int v14; // ecx
  const struct tagSIZE *Extent; // rbx
  struct DirectUI::Element *v16; // rbx
  __int64 v17; // r8
  __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  struct DirectUI::Value *v20; // [rsp+38h] [rbp-30h] BYREF
  struct DirectUI::Element *v21[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = GuidRepA(a2);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 15LL, v5, v4);
  }
  if ( *((_DWORD *)this + 74) == 1 )
  {
    v6 = StrToID(L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    v8 = (DirectUI::Element *)element_cast<PreviousShareLink>((__int64)Descendent);
    v9 = v8;
    v10 = *((_QWORD *)v8 + 46) - *(_QWORD *)&a2->Data1;
    if ( !v10 )
      v10 = *((_QWORD *)v8 + 47) - *(_QWORD *)a2->Data4;
    if ( !v10 )
    {
      DirectUI::Element::SetLayoutPos(v8, -3);
      DirectUI::Element::SetVisible(v9, 0);
      goto LABEL_22;
    }
  }
  v21[0] = 0LL;
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, v21);
  v12 = (ProgressTile *)element_cast<ProgressTile>((__int64)RunningShareTile);
  v13 = v12;
  if ( !v12 )
    goto LABEL_22;
  v14 = *((_DWORD *)this + 99) - 1;
  *((_DWORD *)this + 99) = v14;
  if ( *((_DWORD *)v12 + 114) )
    --*((_DWORD *)this + 100);
  if ( !v14 )
    goto LABEL_21;
  if ( !*((_DWORD *)v12 + 114) )
  {
    if ( (int)ProgressTile::SetTextToDone(v12) >= 0 && (int)ProgressTile::StartDelayedAction(v13) >= 0 )
      goto LABEL_22;
LABEL_21:
    DirectUI::Element::Destroy(v13, 1);
    goto LABEL_22;
  }
  v20 = 0LL;
  Extent = DirectUI::Element::GetExtent(v12, &v20);
  DirectUI::Element::SetWidth(v13, Extent->cx);
  DirectUI::Element::SetHeight(v13, Extent->cy);
  v16 = v21[0];
  v19 = 0LL;
  if ( (int)DirectUI::DuiPVLTrigger::TriggerCollapse(
              (DirectUI::DuiPVLTrigger *)&v19,
              v21[0],
              v13,
              (unsigned int *)this + 108) < 0 )
  {
    DirectUI::Element::Destroy(v13, 1);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Share_RunningShareEntry_Collapse,
        v17,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v21);
  }
  (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v16 + 168LL))(v16);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v19);
  CValuePtr::Release(&v20);
LABEL_22:
  FlowUIBase::_OnEntryCountChanged(this);
  return 0LL;
}
