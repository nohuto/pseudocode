/*
 * XREFs of ?Initialize@SC_DISK@@UEAAJXZ
 * Callers:
 *     ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ?GenerateId@SC_DISK@@AEAAJXZ
 *     ?Initialize@SC_DEVICE@@UEAAJXZ
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     Feature_3266732347__private_IsEnabledDeviceUsageNoInline
 */

NTSTATUS __fastcall SC_DISK::Initialize(SC_DISK *this)
{
  NTSTATUS result; // eax
  _QWORD *v3; // rdi
  enum _STORAGE_PROPERTY_ID v4; // edx

  result = SC_DEVICE::Initialize(this);
  if ( result >= 0 )
  {
    if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_DEVCLASS_SMRDISK.Data1
      && *((_QWORD *)this + 2) == *(_QWORD *)GUID_DEVCLASS_SMRDISK.Data4 )
    {
      *((_DWORD *)this + 50) |= 1u;
    }
    v3 = (_QWORD *)((char *)this + 208);
    if ( (int)guard_dispatch_icall_no_overrides(this) < 0 || !*v3 )
    {
      result = guard_dispatch_icall_no_overrides(this);
      if ( result < 0 )
      {
        return result;
      }
      *v3 = 0LL;
    }
    result = guard_dispatch_icall_no_overrides(this);
    if ( result >= 0 )
    {
      if ( *((_DWORD *)this + 59) )
      {
        if ( (unsigned int)Feature_3266732347__private_IsEnabledDeviceUsageNoInline() && *((_DWORD *)this + 59) < 0x200u )
        {
          return STATUS_UNRECOGNIZED_MEDIA;
        }
        else
        {
          _BitScanReverse((unsigned int *)&v4, *((_DWORD *)this + 59));
          *((_DWORD *)this + 60) = v4;
          *((_QWORD *)this + 31) = *v3 >> v4;
          SC_DEVICE::UpdateStorageProperty(this, v4);
          return SC_DISK::GenerateId(this);
        }
      }
      else
      {
        return STATUS_DEVICE_NOT_READY;
      }
    }
  }
  return result;
}
