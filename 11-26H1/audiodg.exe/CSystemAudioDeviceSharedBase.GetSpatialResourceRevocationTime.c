/*
 * XREFs of ?GetSpatialResourceRevocationTime@CSystemAudioDeviceSharedBase@@UEAAJPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetSpatialResourceRevocationTime(
        CSystemAudioDeviceSharedBase *this,
        __int64 *a2)
{
  CSystemAudioDeviceSharedBase *v3; // rbx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  v3 = this;
  ActivityId = *(GUID *)((char *)this + 104);
  EtwEventActivityIdControl(4u, &ActivityId);
  LODWORD(v3) = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)v3 + 23) + 128LL))(
                  *((_QWORD *)v3 + 23),
                  a2);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v3;
}
