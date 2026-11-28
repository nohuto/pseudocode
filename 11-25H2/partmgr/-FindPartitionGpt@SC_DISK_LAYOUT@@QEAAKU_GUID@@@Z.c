/*
 * XREFs of ?FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z @ 0x14001028C
 * Callers:
 *     ?FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z @ 0x140010228 (-FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SC_DISK_LAYOUT::FindPartitionGpt(SC_DISK_LAYOUT *this, struct _GUID *a2)
{
  unsigned int v2; // r11d
  __int64 i; // r8
  __int64 v5; // rcx

  v2 = *((_DWORD *)this + 1);
  for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
  {
    v5 = *((_QWORD *)this + 18 * i + 10) - *(_QWORD *)&a2->Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 18 * i + 11) - *(_QWORD *)a2->Data4;
    if ( !v5 )
      return (unsigned int)i;
  }
  LODWORD(i) = -1;
  return (unsigned int)i;
}
