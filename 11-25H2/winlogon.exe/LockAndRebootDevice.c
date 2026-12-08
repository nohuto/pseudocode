/*
 * XREFs of LockAndRebootDevice
 * Callers:
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z
 *     ProcessLogonFailure
 * Callees:
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ
 *     ?Free@CFveAutoPtr@@AEAAXXZ
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 */

int __fastcall LockAndRebootDevice(CFveAutoPtr *this, PSID pSid, unsigned __int16 *a3, unsigned __int16 *a4)
{
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  int v9; // eax
  unsigned __int16 v10; // dx
  int result; // eax
  DWORD LastError; // eax

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Du, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  if ( !*(_DWORD *)this )
  {
    v9 = -2147024875;
LABEL_10:
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x1000) != 0 && v8->Level >= 2u )
    {
      v10 = 47;
LABEL_19:
      WPP_SF_d(v8->Logger, v10, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v9);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  if ( *((_DWORD *)this + 1) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 32LL))(
           *((_QWORD *)this + 16),
           *((_QWORD *)this + 15));
    if ( v9 )
    {
      v8 = WPP_GLOBAL_Control;
      goto LABEL_10;
    }
  }
  v9 = CFveAutoPtr::ClearAllFailedCounts(this);
  if ( v9 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v10 = 46;
      goto LABEL_19;
    }
  }
LABEL_20:
  CFveAutoPtr::Free(this);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x30u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
  WLEventWrite(&WLEvt_EASDeviceRebootWarning_Info, pSid, a3, a4);
  result = ExitWindowsEx(0x16u, 0x20013u);
  if ( !result )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LastError = GetLastError();
      return WPP_SF_d(
               WPP_GLOBAL_Control->Logger,
               0x31u,
               (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
               LastError);
    }
  }
  return result;
}
