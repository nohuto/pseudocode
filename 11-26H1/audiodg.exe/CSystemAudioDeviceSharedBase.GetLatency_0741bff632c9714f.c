/*
 * XREFs of ?GetLatency@CSystemAudioDeviceSharedBase@@UEAA_JXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetLatency(CSystemAudioDeviceSharedBase *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  GUID v7; // [rsp+28h] [rbp-30h]
  GUID ActivityId; // [rsp+38h] [rbp-20h] BYREF

  ActivityId = *(GUID *)((char *)this - 56);
  v7 = ActivityId;
  EtwEventActivityIdControl(4u, &ActivityId);
  v2 = *((_QWORD *)this + 3);
  v3 = *((_QWORD *)this + 1);
  v6 = 0LL;
  v4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, v3, &v6) >= 0 )
  {
    v4 = v6;
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return v4;
}
