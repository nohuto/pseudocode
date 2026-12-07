/*
 * XREFs of ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z
 * Callers:
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z
 * Callees:
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SC_GPT::CreatePartitionTable(SC_DISK **this, struct _CREATE_DISK *a2)
{
  __int128 v4; // xmm0
  int v5; // eax
  _DWORD v7[2]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v8; // [rsp+28h] [rbp-D0h]
  int v9; // [rsp+48h] [rbp-B0h]

  memset_0(v7, 0, 0xC0uLL);
  v4 = *(_OWORD *)((char *)a2 + 4);
  v5 = *((_DWORD *)a2 + 5);
  v7[1] = 0;
  v7[0] = 1;
  v8 = v4;
  v9 = v5;
  return SC_GPT::WritePartitionTable(this, (struct SC_DISK_LAYOUT *)v7, 1);
}
