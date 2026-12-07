/*
 * XREFs of ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z
 * Callers:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 *     IoCreateDisk
 * Callees:
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z
 *     ?CreatePartitionTable@SC_RAW@@QEAAJXZ
 *     ?Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z
 */

__int64 __fastcall SC_DISK::CreatePartitionTable(SC_DISK *this, struct _CREATE_DISK *a2)
{
  struct _CREATE_DISK *v3; // r9
  SC_DISK *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( !*(_DWORD *)a2 )
    {
      SC_MBR::Initialize((SC_MBR *)&v4, this);
      return SC_MBR::CreatePartitionTable(&v4, v3);
    }
    if ( *(_DWORD *)a2 == 1 )
    {
      v4 = this;
      return SC_GPT::CreatePartitionTable(&v4, a2);
    }
    if ( *(_DWORD *)a2 != 2 )
    {
      return 3221225659LL;
    }
  }
  v4 = this;
  return SC_RAW::CreatePartitionTable(&v4);
}
