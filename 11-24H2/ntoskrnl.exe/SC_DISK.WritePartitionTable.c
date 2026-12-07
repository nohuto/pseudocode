/*
 * XREFs of ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 * Callers:
 *     ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 *     IoWritePartitionTable
 *     IoWritePartitionTableEx
 * Callees:
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z
 *     ?Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 */

__int64 __fastcall SC_DISK::WritePartitionTable(SC_DISK *this, struct SC_DISK_LAYOUT *a2)
{
  int PartitionTable; // edx
  bool v4; // zf
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h]
  SC_DISK *v10; // [rsp+50h] [rbp+8h] BYREF

  v8[1] = 0;
  PartitionTable = 0;
  v4 = *((_DWORD *)this + 64) == 2;
  v9 = 0LL;
  if ( !v4
    || (v8[0] = *(_DWORD *)a2,
        PartitionTable = SC_DISK::CreatePartitionTable(this, (struct _CREATE_DISK *)v8),
        PartitionTable >= 0)
    && (PartitionTable = SC_DISK::ResetPartitionCache(this), PartitionTable >= 0) )
  {
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        v4 = *((_DWORD *)this + 64) == 1;
        v10 = this;
        return (unsigned int)SC_GPT::WritePartitionTable(&v10, a2, !v4);
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 64)
        || *((_DWORD *)a2 + 1) == 4
        && *((_BYTE *)a2 + 80) == 0xEE
        && !*((_BYTE *)a2 + 224)
        && !*((_BYTE *)a2 + 368)
        && !*((_BYTE *)a2 + 512) )
      {
        SC_MBR::Initialize((SC_MBR *)&v10, this);
        return (unsigned int)SC_MBR::WritePartitionTable(&v10, a2);
      }
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)PartitionTable;
}
