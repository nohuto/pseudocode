/*
 * XREFs of TxfEnumerateTxfDir @ 0x14011F168
 * Callers:
 *     TxfScavengeTxfIds @ 0x140295E6C (TxfScavengeTxfIds.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401EDEF0 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x140257908 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall TxfEnumerateTxfDir(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  char v9; // r14
  __int64 i; // rbx
  int v11; // eax
  __int64 v12; // rcx
  _QWORD v14[70]; // [rsp+60h] [rbp-268h] BYREF

  memset(&v14[56], 0, 0x64uLL);
  v9 = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), a2, 0);
  LOBYTE(v14[64]) = TxfConvertTxfFileIdToMungedName(a3, (char *)&v14[64] + 2);
  memset(&v14[46], 0, 0x44uLL);
  LOBYTE(v14[54]) = 1;
  WORD1(v14[54]) = 42;
  memset(v14, 0, 0x170uLL);
  v14[12] = &v14[14];
  LOWORD(v14[41]) = 3;
  FindFirstIndexEntry(a1, a2);
  for ( i = 0LL; (unsigned int)i < 0x14; i = (unsigned int)(i + 1) )
  {
    v11 = 3;
    if ( v9 )
      v11 = 7;
    if ( (int)FindNextIndexEntry2(a1, a2, v11, 0LL) < 0 )
      break;
    v9 = 1;
    v12 = *(_QWORD *)(v14[38] + 24LL);
    if ( *(_BYTE *)(v12 + 80) == 16 )
      TxfConvertMungedNameToTxfFileId(v12 + 82, 0LL, a5 + 8 * i);
    else
      LODWORD(i) = i - 1;
  }
  *a6 = i;
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  return NtfsCleanupIndexContext(a1, v14);
}
