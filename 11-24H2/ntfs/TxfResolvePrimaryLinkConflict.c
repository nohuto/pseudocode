/*
 * XREFs of TxfResolvePrimaryLinkConflict @ 0x14011C05C
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A354 (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA2F8 (NtfsUpdateFileNameFlags.c)
 *     TxfCreateAndAcquireFcb @ 0x14020629C (TxfCreateAndAcquireFcb.c)
 */

void __fastcall TxfResolvePrimaryLinkConflict(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v6; // r15
  __int64 v7; // rdi
  _BYTE v8[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]

  v6 = 0;
  v8[0] = 0;
  v9 = 0LL;
  v7 = *(_QWORD *)(a4 + 184);
  if ( *(_DWORD *)a5 == *(_DWORD *)(v7 + 8) )
  {
    v9 = *(_QWORD *)(a4 + 184);
  }
  else
  {
    v7 = TxfCreateAndAcquireFcb(a1, 0, (__int64)v8);
    v9 = v7;
    NtfsCreateScb(a1, v7, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
    v6 = v8[0];
  }
  if ( (*(_BYTE *)(a5 + 65) & 2) == 0 )
    NtfsRemoveLinkViaFlags(a1, 0LL, 0LL);
  NtfsUpdateFileNameFlags(a1, a5, 0);
  if ( v6 )
    NtfsReleaseFcbEx(a1, v7, 0);
}
