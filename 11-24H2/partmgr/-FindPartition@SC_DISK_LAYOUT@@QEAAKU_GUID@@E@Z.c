/*
 * XREFs of ?FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z @ 0x140010228
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x140010A70 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 *     ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x140010BFC (-DeleteMetadata@SC_DRIVE@@QEAAJXZ.c)
 * Callees:
 *     ?FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z @ 0x14001028C (-FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z.c)
 */

__int64 __fastcall SC_DISK_LAYOUT::FindPartition(SC_DISK_LAYOUT *this, struct _GUID *a2, char a3)
{
  unsigned int v4; // r9d
  int v5; // ecx
  __int64 v6; // r10
  struct _GUID v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = -1;
  v5 = *(_DWORD *)this;
  v6 = 0LL;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v8 = *a2;
      return SC_DISK_LAYOUT::FindPartitionGpt(this, &v8);
    }
  }
  else
  {
    while ( (unsigned int)v6 < *((_DWORD *)this + 1) )
    {
      if ( *((_BYTE *)this + 144 * v6 + 80) == a3 )
        return (unsigned int)v6;
      v6 = (unsigned int)(v6 + 1);
    }
  }
  return v4;
}
