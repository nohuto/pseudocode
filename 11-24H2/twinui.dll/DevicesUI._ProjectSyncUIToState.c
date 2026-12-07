/*
 * XREFs of ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

void __fastcall DevicesUI::_ProjectSyncUIToState(DevicesUI *this, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 465) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x15u,
        (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
        a2);
    }
    v6 = StrToID((__int64)L"eProgressArea");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v6);
    if ( !(_BYTE)v4 || a3 )
    {
      DirectUI::Element::SetLayoutPos((__int64)Descendent, 4294967293LL);
    }
    else
    {
      v8 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerCollapse(&v8, Descendent, Descendent, 0LL);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v8);
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 93) + 48LL))(*((_QWORD *)this + 93)) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
        v4);
    }
    SetDescendentLayoutPos(this, L"eSecondScreenArea", 1u, v4);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x17u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, v4);
  }
  SetDescendentLayoutPos(this, L"eAddDevicePad", 1u, v4);
}
