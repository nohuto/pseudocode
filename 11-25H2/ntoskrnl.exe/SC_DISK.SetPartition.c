/*
 * XREFs of ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 * Callers:
 *     IoSetPartitionInformation
 *     IoSetPartitionInformationEx
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SC_DISK::SetPartition(SC_DISK *this, unsigned int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  unsigned int v4; // ecx
  __int64 v6; // r14
  int v7; // ebx
  int v8; // eax
  struct SC_DISK_LAYOUT *v9; // rdi
  __int64 v10; // rcx
  int v11; // r9d
  _OWORD *v12; // rdx
  char v13; // al
  struct SC_DISK_LAYOUT *v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0LL;
  v4 = *((_DWORD *)this + 64);
  v6 = a2;
  if ( v4 >= 2 )
  {
    return (unsigned int)-1073741637;
  }
  if ( v4 != *(_DWORD *)a3 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = SC_DISK::ReadPartitionTable(this, &v15);
  v9 = v15;
  v7 = v8;
  if ( v8 >= 0 )
  {
    if ( *(_DWORD *)v15 != *((_DWORD *)this + 64)
      || (unsigned int)v6 >= *((_DWORD *)v15 + 1)
      || SC_PART_ENTRY::IsUnused((struct SC_DISK_LAYOUT *)((char *)v15 + 144 * v6 + 48))
      || (v12 = (_OWORD *)(v10 + 32), !*(_DWORD *)v10) && (*(_BYTE *)v12 == 5 || *(_BYTE *)v12 == 15) )
    {
      v7 = -1073741811;
    }
    else
    {
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          *v12 = *(_OWORD *)((char *)a3 + 8);
          *(_OWORD *)(v10 + 48) = *(_OWORD *)((char *)a3 + 24);
          *(_QWORD *)(v10 + 64) = *((_QWORD *)a3 + 5);
          RtlStringCbCopyW((char *)(v10 + 72), (__int64)v12, (char *)a3 + 48);
        }
      }
      else
      {
        v13 = *((_BYTE *)a3 + 8);
        *(_BYTE *)(v10 + 28) = 1;
        *(_BYTE *)v12 = v13;
        v7 = SC_DISK::ResetPartitionCache(this);
        if ( v7 < 0 )
        {
          goto LABEL_18;
        }
      }
      v7 = SC_DISK::WritePartitionTable(this, v9);
    }
  }
LABEL_18:
  if ( v9 )
  {
    PspUserApcKernelRoutine(v9);
  }
  return (unsigned int)v7;
}
