/*
 * XREFs of ?OnLeftSubmixDisconnected@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGraphState@CSystemAudioDeviceSharedBase@@IEAAJW4GRAPH_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::OnLeftSubmixDisconnected(
        _RTL_CRITICAL_SECTION *this,
        struct ISubmixInternal *a2)
{
  int v4; // r9d
  int v5; // eax
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ActivityId = *(GUID *)&this[-2].LockSemaphore;
  EtwEventActivityIdControl(4u, &ActivityId);
  EnterCriticalSection(this - 3);
  if ( (*(unsigned __int8 (__fastcall **)(struct ISubmixInternal *))(*(_QWORD *)a2 + 128LL))(a2) )
  {
    (*(void (__fastcall **)(_RTL_CRITICAL_SECTION *, struct ISubmixInternal *))&this->DebugInfo[2].Type)(this, a2);
  }
  v4 = LODWORD(this[1].DebugInfo) - 1;
  LODWORD(this[1].DebugInfo) = v4;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_14fbdab4759831348651410bb2c6c307_Traceguids, v4);
  }
  if ( !LODWORD(this[1].DebugInfo) )
  {
    if ( LODWORD(this->SpinCount) )
    {
      v5 = CSystemAudioDeviceSharedBase::SetGraphState((unsigned __int64)&this[-4], 0);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          711LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodevicesharedbase.cpp",
          (const char *)(unsigned int)v5);
      }
    }
  }
  if ( this != (_RTL_CRITICAL_SECTION *)120 )
  {
    LeaveCriticalSection(this - 3);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
