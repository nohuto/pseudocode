/*
 * XREFs of ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z
 * Callees:
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     WPP_SF_d
 *     WPP_SF_dddd
 */

void __fastcall CDevicePickerExperienceManager::_UpdateViewPosition(
        CDevicePickerExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // eax
  int v5; // [rsp+20h] [rbp-28h]
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  if ( *((_QWORD *)this + 23) && *((_BYTE *)this + 104) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v7 = *((_DWORD *)this + 25);
      v6 = *((_DWORD *)this + 24);
      v5 = *((_DWORD *)this + 23);
      WPP_SF_dddd(WPP_GLOBAL_Control->Logger, a2, a3, *((_DWORD *)this + 22), v5, v6, v7);
    }
    v4 = CSingleViewShellExperience::SetPosition(
           (CDevicePickerExperienceManager *)((char *)this + 160),
           (const struct tagRECT *)((char *)this + 88));
    if ( v4 < 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v4);
    }
  }
}
