/*
 * XREFs of ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAAXXZ
 * Callees:
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ
 *     ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z
 *     WPP_SF_sd
 */

__int64 __fastcall FlowUIBase::OnEntryAdded(FlowUIBase *this, struct _GUID *a2, int a3)
{
  const char *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  struct RUNNING_SHARE_INFO *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  __int64 v18; // rdx
  struct DirectUI::Element *RunningShareTile; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v6 = RsiRepA((const struct RUNNING_SHARE_INFO *)a2);
    WPP_SF_sd(WPP_GLOBAL_Control[2].Logger, v7, v8, v6, a3);
  }
  if ( *((_DWORD *)this + 74) == 1 )
  {
    v9 = StrToID((__int64)L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v9);
    v11 = element_cast<PreviousShareLink>(Descendent);
    v12 = v11;
    if ( *(_DWORD *)&a2[4].Data2 == 1 )
    {
      if ( *(_DWORD *)&a2[3].Data4[4] == *((_DWORD *)this + 98) )
      {
        v13 = (struct RUNNING_SHARE_INFO *)(v11 + 368);
        FreeRunningShareInfo((LPVOID *)(v11 + 368));
        if ( (int)CloneRunningShareInfo((const struct RUNNING_SHARE_INFO *)a2, v13) >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v12, 1LL);
          LOBYTE(v14) = 1;
          DirectUI::Element::SetVisible(v12, v14);
        }
      }
      return 0LL;
    }
    if ( (unsigned int)DirectUI::Element::GetLayoutPos(v11) != -3 )
    {
      v15 = *(_QWORD *)(v12 + 368) - *(_QWORD *)&a2->Data1;
      if ( !v15 )
      {
        v15 = *(_QWORD *)(v12 + 376) - *(_QWORD *)a2->Data4;
      }
      if ( !v15 )
      {
        DirectUI::Element::SetLayoutPos(v12, 4294967293LL);
        DirectUI::Element::SetVisible(v12, 0LL);
      }
    }
  }
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, 0LL);
  if ( !RunningShareTile
    && (int)ProgressTile::CreateAndInitialize(
              this,
              (const struct RUNNING_SHARE_INFO *)a2,
              a3,
              *((struct IShellTaskScheduler **)this + 40),
              &RunningShareTile) >= 0 )
  {
    v16 = StrToID((__int64)L"ilProgress");
    v17 = DirectUI::Element::FindDescendent((__int64)this, v16);
    if ( (int)DirectUI::Element::Add(v17, (__int64)RunningShareTile) < 0 )
    {
      LOBYTE(v18) = 1;
      DirectUI::Element::Destroy((__int64)RunningShareTile, v18);
    }
    else
    {
      ++*((_DWORD *)this + 99);
      if ( a3 )
      {
        ++*((_DWORD *)this + 100);
      }
      FlowUIBase::_OnEntryCountChanged(this);
    }
  }
  return 0LL;
}
