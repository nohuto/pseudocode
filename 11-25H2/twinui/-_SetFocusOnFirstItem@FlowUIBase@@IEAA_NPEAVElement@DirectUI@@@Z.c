/*
 * XREFs of ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180304D18
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180302D60 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x180304710 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180304DA0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18030D7B0 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B025C (-_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1803B0CAC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1803B2890 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall FlowUIBase::_SetFocusOnFirstItem(FlowUIBase *this, struct DirectUI::Element *a2)
{
  __int64 v3; // rdi

  if ( !*((_BYTE *)this + 332) )
  {
    v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, __int64))(*(_QWORD *)a2 + 152LL))(
           a2,
           a2,
           3LL);
    if ( v3 )
    {
      DirectUI::Element::SetActive(this, 0);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
      *((_BYTE *)this + 332) = 1;
    }
  }
  return *((_BYTE *)this + 332);
}
