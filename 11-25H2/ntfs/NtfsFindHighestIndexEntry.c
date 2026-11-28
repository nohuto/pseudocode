/*
 * XREFs of NtfsFindHighestIndexEntry @ 0x140293728
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 *     TxfScanForHighestTxfFileId @ 0x1402935C8 (TxfScanForHighestTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 *     NtfsSetCcFileSizes @ 0x140224690 (NtfsSetCcFileSizes.c)
 */

void __fastcall NtfsFindHighestIndexEntry(_DWORD *a1, struct _CC_FILE_SIZES *a2, _QWORD *a3, _QWORD *a4)
{
  _FILE_OBJECT *QuadPart; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD v11[46]; // [rsp+50h] [rbp-1F8h] BYREF
  _WORD v12[40]; // [rsp+1C0h] [rbp-88h] BYREF

  memset(v12, 0, 0x44uLL);
  LOBYTE(v12[32]) = 1;
  v12[33] = -1;
  memset(v11, 0, sizeof(v11));
  v11[12] = &v11[14];
  LOWORD(v11[41]) = 3;
  QuadPart = (_FILE_OBJECT *)a2[11].ValidDataLength.QuadPart;
  if ( QuadPart )
    NtfsSetCcFileSizes(QuadPart, (__int64)a2, a2 + 1);
  FindFirstIndexEntry(a1, (__int64)a2, (__int64)v12, (__int64)v11);
  FindNextIndexEntry2(a1, (__int64)a2, (__int64)v12, (__int64)v11, 2, 0LL);
  v9 = (_QWORD *)v11[38];
  v10 = *(_QWORD *)(v11[38] + 16LL) + **(unsigned int **)(v11[38] + 16LL);
  *a4 = 0LL;
  while ( v10 != v9[3] )
  {
    *a4 = v10;
    v10 += *(unsigned __int16 *)(v10 + 8);
  }
  if ( v9 == (_QWORD *)v11[12] )
  {
    *a3 = v11[2];
    v11[2] = 0LL;
  }
  else
  {
    *a3 = *v9;
    *v9 = 0LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v11);
}
