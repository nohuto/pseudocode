/*
 * XREFs of ?OnLeftSubmixConnected@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_d
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::OnLeftSubmixConnected(
        CSystemAudioDeviceSharedBase *this,
        struct ISubmixInternal *a2)
{
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  ActivityId = *(GUID *)((char *)this - 56);
  EtwEventActivityIdControl(4u, &ActivityId);
  EnterCriticalSection((LPCRITICAL_SECTION)this - 3);
  ++*((_DWORD *)this + 10);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids,
      *((_DWORD *)this + 10));
  }
  if ( this != (CSystemAudioDeviceSharedBase *)120 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this - 3);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
