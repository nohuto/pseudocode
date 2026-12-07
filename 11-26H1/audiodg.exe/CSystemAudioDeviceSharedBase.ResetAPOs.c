/*
 * XREFs of ?ResetAPOs@CSystemAudioDeviceSharedBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::ResetAPOs(CSystemAudioDeviceSharedBase *this)
{
  CSystemAudioDeviceSharedBase *v1; // rbx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  ActivityId = *(GUID *)((char *)this + 104);
  v1 = this;
  EtwEventActivityIdControl(4u, &ActivityId);
  LODWORD(v1) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 23) + 112LL))(*((_QWORD *)v1 + 23));
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v1;
}
