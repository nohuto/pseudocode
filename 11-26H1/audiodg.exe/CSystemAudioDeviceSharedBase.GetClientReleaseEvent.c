/*
 * XREFs of ?GetClientReleaseEvent@CSystemAudioDeviceSharedBase@@UEAAJIPEAUCP_EVENT_METADATA_BLOB@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetClientReleaseEvent(
        CSystemAudioDeviceSharedBase *this,
        unsigned int a2,
        struct CP_EVENT_METADATA_BLOB *a3,
        struct CP_EVENT_METADATA_BLOB *a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp-58h] BYREF
  GUID v13; // [rsp+38h] [rbp-50h]
  GUID ActivityId; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  ActivityId = *(GUID *)((char *)this + 104);
  v13 = ActivityId;
  EtwEventActivityIdControl(4u, &ActivityId);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v8 = *((_QWORD *)this + 23);
  v12 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct CP_EVENT_METADATA_BLOB *, struct CP_EVENT_METADATA_BLOB *))(*(_QWORD *)v8 + 32LL))(
         v8,
         a2,
         a3,
         a4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      218LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodevicesharedbase.cpp",
      (const char *)(unsigned int)v9);
  }
  CSAutoLock<1>::~CSAutoLock<1>(&v12);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v10;
}
