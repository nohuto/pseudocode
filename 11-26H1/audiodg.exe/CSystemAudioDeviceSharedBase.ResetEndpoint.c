/*
 * XREFs of ?ResetEndpoint@CSystemAudioDeviceSharedBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::ResetEndpoint(CSystemAudioDeviceSharedBase *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  int v3; // ebx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  ActivityId = *(GUID *)((char *)this + 104);
  EtwEventActivityIdControl(4u, &ActivityId);
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 64LL))(*((_QWORD *)this + 23));
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids, v3);
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceSharedBase::ResetEndpoint", 367, v3);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v3;
}
