/*
 * XREFs of ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z
 * Callers:
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z
 * Callees:
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SC_MBR::CreatePartitionTable(SC_DISK **this, struct _CREATE_DISK *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-D8h] BYREF
  int v8; // [rsp+28h] [rbp-D0h]
  _BYTE v9[180]; // [rsp+2Ch] [rbp-CCh] BYREF

  memset_0(v9, 0, sizeof(v9));
  v4 = *((_QWORD *)*this + 33);
  memset_0((void *)(v4 + 446), 0, 0x40uLL);
  *(_WORD *)(v4 + 510) = -21931;
  *(_DWORD *)(v4 + 440) = 0;
  v5 = *((_DWORD *)a2 + 1);
  v7 = 0LL;
  v8 = v5;
  return SC_MBR::WritePartitionTable(this, (struct SC_DISK_LAYOUT *)&v7);
}
