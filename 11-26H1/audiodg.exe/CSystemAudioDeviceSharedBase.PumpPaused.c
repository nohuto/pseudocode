/*
 * XREFs of ?PumpPaused@CSystemAudioDeviceSharedBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::PumpPaused(CSystemAudioDeviceSharedBase *this)
{
  unsigned int v2; // ebx
  int v4; // eax
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ActivityId = (GUID)*((_OWORD *)this - 3);
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( *((_DWORD *)this + 14) == 1
    || (v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 19) + 112LL))((char *)this - 152), v2 = v4, v4 >= 0) )
  {
    v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      504LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodevicesharedbase.cpp",
      (const char *)(unsigned int)v4);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return v2;
}
