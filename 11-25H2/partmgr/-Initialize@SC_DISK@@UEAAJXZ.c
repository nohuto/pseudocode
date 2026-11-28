/*
 * XREFs of ?Initialize@SC_DISK@@UEAAJXZ @ 0x1400064A0
 * Callers:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D1E0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?Initialize@SC_DRIVE@@UEAAJXZ @ 0x140010E20 (-Initialize@SC_DRIVE@@UEAAJXZ.c)
 *     PmReadPartitionTable @ 0x14002A2FC (PmReadPartitionTable.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x14002A678 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 * Callees:
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x140004A38 (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x140005640 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     ?GenerateId@SC_DISK@@AEAAJXZ @ 0x140005ED8 (-GenerateId@SC_DISK@@AEAAJXZ.c)
 *     Feature_3266732347__private_IsEnabledDeviceUsageNoInline @ 0x14001088C (Feature_3266732347__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1400126F0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall SC_DISK::Initialize(SC_DISK *this)
{
  __int64 result; // rax
  _QWORD *v3; // rdi
  enum _STORAGE_PROPERTY_ID v4; // edx
  int v5; // [rsp+40h] [rbp-38h] BYREF
  __int128 v6; // [rsp+44h] [rbp-34h]
  __int128 v7; // [rsp+54h] [rbp-24h]
  int v8; // [rsp+64h] [rbp-14h]

  v5 = 0;
  v6 = 0LL;
  v8 = 0;
  v7 = 0LL;
  result = SC_DEVICE::Initialize(this);
  if ( (int)result >= 0 )
  {
    if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_DEVCLASS_SMRDISK.Data1
      && *((_QWORD *)this + 2) == *(_QWORD *)GUID_DEVCLASS_SMRDISK.Data4 )
    {
      *((_DWORD *)this + 50) |= 1u;
    }
    v3 = (_QWORD *)((char *)this + 208);
    if ( (*(int (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
           this,
           475228LL,
           0LL,
           0LL,
           (char *)this + 208,
           8) < 0
      || !*v3 )
    {
      result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, int *, int))(*(_QWORD *)this + 16LL))(
                 this,
                 458912LL,
                 0LL,
                 0LL,
                 &v5,
                 40);
      if ( (int)result < 0 )
        return result;
      *v3 = *(_QWORD *)((char *)&v7 + 4);
    }
    result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
               this,
               458752LL,
               0LL,
               0LL,
               (char *)this + 216,
               24);
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 59) )
      {
        if ( (unsigned int)Feature_3266732347__private_IsEnabledDeviceUsageNoInline() && *((_DWORD *)this + 59) < 0x200u )
        {
          return 3221225492LL;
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
        return 3221225635LL;
      }
    }
  }
  return result;
}
