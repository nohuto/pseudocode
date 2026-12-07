/*
 * XREFs of ?GetSpatialResourcePoolSize@CSystemAudioDeviceSharedBase@@UEAAJPEAI0PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetSpatialResourcePoolSize(
        CSystemAudioDeviceSharedBase *this,
        unsigned int *a2,
        unsigned int *a3,
        int *a4)
{
  CSystemAudioDeviceSharedBase *v5; // rbx
  GUID ActivityId; // [rsp+40h] [rbp-48h] BYREF

  v5 = this;
  ActivityId = *(GUID *)((char *)this + 104);
  EtwEventActivityIdControl(4u, &ActivityId);
  LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned int *, int *))(**((_QWORD **)v5 + 23) + 120LL))(
                  *((_QWORD *)v5 + 23),
                  a2,
                  a3,
                  a4);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v5;
}
