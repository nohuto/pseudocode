/*
 * XREFs of PmReadPartitionTable @ 0x14002A2FC
 * Callers:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1400050F0 (--0SC_DISK@@QEAA@XZ.c)
 *     ??1SC_DISK@@UEAA@XZ @ 0x140005240 (--1SC_DISK@@UEAA@XZ.c)
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ @ 0x14000593C (-InitializePartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?Free@SC_ENV@@SAXPEAXK@Z @ 0x140005DC0 (-Free@SC_ENV@@SAXPEAXK@Z.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1400064A0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006BF0 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x140010768 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

__int64 __fastcall PmReadPartitionTable(PDEVICE_OBJECT DeviceObject, struct SC_DISK_LAYOUT **a2)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  unsigned int v5; // edx
  int v6; // ebx
  unsigned __int8 v7; // r8
  struct SC_DISK_LAYOUT *v9; // rcx
  struct SC_DISK_LAYOUT *v10; // rdi
  struct SC_DISK_LAYOUT *v11; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v12[25]; // [rsp+30h] [rbp-D0h] BYREF
  char v13; // [rsp+F8h] [rbp-8h]
  PVOID Object; // [rsp+1B8h] [rbp+B8h]
  PDEVICE_OBJECT v15; // [rsp+1C0h] [rbp+C0h]

  SC_DISK::SC_DISK((SC_DISK *)v12);
  Object = 0LL;
  v15 = 0LL;
  v11 = 0LL;
  *a2 = 0LL;
  v12[0] = &PM_DISK::`vftable';
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  v15 = DeviceObject;
  Object = DeviceAttachmentBaseRef;
  v6 = SC_DISK::Initialize((SC_DISK *)v12);
  if ( v6 >= 0 )
    v6 = SC_DISK::InitializePartitionCache((SC_DISK *)v12, v5, v7);
  if ( v6 >= 0 )
  {
    v6 = SC_DISK::ReadPartitionTable((SC_DISK *)v12, &v11);
    if ( v6 >= 0 )
    {
      v10 = v11;
      if ( (v13 & 2) != 0 )
        SC_DISK::WritePartitionTable((SC_DISK *)v12, v11);
      *a2 = v10;
      v9 = 0LL;
    }
    else
    {
      v9 = v11;
    }
    if ( v9 )
      SC_ENV::Free(v9);
  }
  v12[0] = &PM_DISK::`vftable';
  if ( Object )
    ObfDereferenceObject(Object);
  SC_DISK::~SC_DISK((SC_DISK *)v12);
  return (unsigned int)v6;
}
