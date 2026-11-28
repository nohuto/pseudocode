/*
 * XREFs of PmSetPartition @ 0x14001FA00
 * Callers:
 *     PmSetPartitionInformationEx @ 0x1400234A8 (PmSetPartitionInformationEx.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1400050F0 (--0SC_DISK@@QEAA@XZ.c)
 *     ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1400105F8 (-SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x14002A678 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x14002B164 (--1PM_DISK@@UEAA@XZ.c)
 */

__int64 __fastcall PmSetPartition(__int64 a1, unsigned int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  PDEVICE_OBJECT v5; // r9
  int v6; // ebx
  _QWORD v8[52]; // [rsp+20h] [rbp-1C8h] BYREF

  SC_DISK::SC_DISK((SC_DISK *)v8);
  v8[49] = 0LL;
  v8[50] = 0LL;
  v8[0] = &PM_DISK::`vftable';
  v6 = PM_DISK::Initialize((PM_DISK *)v8, v5, 1u);
  if ( v6 >= 0 )
    v6 = SC_DISK::SetPartition((SC_DISK *)v8, a2, a3);
  PM_DISK::~PM_DISK((PM_DISK *)v8);
  return (unsigned int)v6;
}
