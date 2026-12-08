/*
 * XREFs of ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z
 * Callers:
 *     ?OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z
 * Callees:
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z
 *     memmove_0
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 */

void __fastcall ProjectCharmSession::RemoveAvailableMiracastDeviceUnderLock(HWND *this, const unsigned __int16 *a2)
{
  int AvailableMiracastDeviceUnderLock; // eax
  unsigned __int64 v5; // rdi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  HWND v7; // r8

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control[2].Logger, 0x23u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, a2);
  }
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
                                       (ProjectCharmSession *)this,
                                       a2);
  v5 = AvailableMiracastDeviceUnderLock;
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x26u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control[2].Logger,
        0x24u,
        (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
        AvailableMiracastDeviceUnderLock);
      v6 = WPP_GLOBAL_Control;
    }
    if ( v5 < (unsigned __int64)this[19] )
    {
      Microsoft::WRL::ComPtr<DeviceDisplayItem>::`scalar deleting destructor'((DeviceDisplayItem **)this[18] + v5);
      v7 = this[19];
      if ( (HWND)v5 != (HWND)((char *)v7 - 1) )
      {
        memmove_0(this[18] + 2 * v5, this[18] + 2 * v5 + 2, 8 * ((_QWORD)v7 - v5) - 8);
      }
      this[19] = (HWND)((char *)this[19] - 1);
      v6 = WPP_GLOBAL_Control;
    }
    if ( this[23] )
    {
      if ( v6 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v6[2].Flags[0] & 1) != 0 && v6[2].Level >= 4u )
      {
        WPP_SF_(v6[2].Logger, 0x25u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
      }
      PostMessageW(this[23], 0x43Eu, 0LL, 0LL);
    }
  }
}
