/*
 * XREFs of ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x140010BFC
 * Callers:
 *     PmDeleteSpacesMetadata @ 0x1400251A0 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006BF0 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z @ 0x140010228 (-FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x140010768 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

__int64 __fastcall SC_DRIVE::DeleteMetadata(SC_DRIVE *this)
{
  int PartitionTable; // eax
  SC_DISK_LAYOUT *v3; // rdi
  int v4; // ebx
  unsigned int Partition; // eax
  __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rbx
  struct _GUID v10; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  P = 0LL;
  PartitionTable = SC_DISK::ReadPartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
  v3 = (SC_DISK_LAYOUT *)P;
  v4 = PartitionTable;
  if ( PartitionTable >= 0 )
  {
    v10 = PARTITION_SPACES_GUID;
    Partition = SC_DISK_LAYOUT::FindPartition((SC_DISK_LAYOUT *)P, &v10, 231);
    if ( Partition == -1 )
    {
      v4 = -1073741772;
    }
    else
    {
      v6 = 144LL * Partition;
      memset((char *)v3 + v6 + 48, 0, 0x90uLL);
      *(_DWORD *)((char *)v3 + v6 + 48) = *(_DWORD *)v3;
      *((_BYTE *)v3 + v6 + 76) = 1;
      v10 = (struct _GUID)PARTITION_SPACES_DATA_GUID;
      v7 = SC_DISK_LAYOUT::FindPartition(v3, &v10, 215);
      if ( v7 != -1 )
      {
        v8 = 144LL * v7;
        memset((char *)v3 + v8 + 48, 0, 0x90uLL);
        *(_DWORD *)((char *)v3 + v8 + 48) = *(_DWORD *)v3;
        *((_BYTE *)v3 + v8 + 76) = 1;
      }
      v4 = SC_DISK::WritePartitionTable(this, v3);
      if ( v4 >= 0 )
      {
        *((_DWORD *)this + 110) = 0;
        *((_QWORD *)this + 56) = 0LL;
        *((_QWORD *)this + 57) = 0LL;
      }
    }
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return (unsigned int)v4;
}
